/* ssl_write_internal @ 0x14119f230
 * name: ssl_write_internal (string, likely)
 * source (likely, from 3 reporter calls): ssl\ssl_lib.c:2014-2027
 * name from strings (likely, unique): "ssl_write_internal" in ssl\ssl_lib.c:2014-2027
 * 387 bytes, 12 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119f245 __chkstk
 *   0x14119f260 sub_1411f1920
 *   0x14119f278 sub_1411f1a40
 *   0x14119f289 sub_1411f1b40
 *   0x14119f2a5 sub_1411f1920
 *   0x14119f2bd sub_1411f1a40
 *   0x14119f2ce sub_1411f1b40
 *   0x14119f2f2 sub_1411f1920
 *   0x14119f30a sub_1411f1a40
 *   0x14119f31b sub_1411f1b40
 *   0x14119f32c sub_1411a03a0
 *   0x14119f33d sub_141200950
 *   0x14119f37a ssl_start_async_job
 *   0x14119f39b (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55b48 "ssl\\ssl_lib.c"
 *   0x141f55bc0 "ssl_write_internal"
 * interface:
 *   signature: i64@rax ssl_write_internal(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119f230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[12];
    uint8_t f0x44_8;
    uint8_t _pad_0x45[63];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[2400];
    uint32_t f0x9e8_32;
    uint8_t _pad_0x9ec[4668];
    uint64_t f0x1c28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119f230_0) == 7216, "");

// 0x14119f230 ssl_write_internal (387 bytes)
// likely: the result (heuristic)
uint64_t ssl_write_internal(struct s_14119f230_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    __chkstk();
    if (a1->f0x30_64 != 0) {
        if ((a1->f0x44_8 & 1) == 0) {
            v1 = a1->f0x84_32;
            if (v1 <= 10) {
                if (((uint32_t)1282 >> (v1 & 0x1f)) & 1) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\ssl_lib.c", 2027, "ssl_write_internal");
                    sub_1411f1b40(20, 0xc0101, 0) /* likely */;
                    return 0;
                }
            }
            sub_1411a03a0(a1, 1);
            if ((a1->f0x9e8_32 & 0x100) != 0) {
                if (sub_141200950() == 0) {
                    v2 = (void *)a1->f0x8_64;
                    local_38 = (uint64_t)a1;
                    local_30 = a2;
                    local_28 = a3;
                    local_20 = 1;
                    local_18 = *(uint64_u *)(v2 + 72);
                    v3 = ssl_start_async_job(a1, &local_38, sub_14119e690);
                    *(uint64_u *)a4 = a1->f0x1c28_64;
                    return v3;
                }
            }
            v3 = VCALL(&a1->f0x8_64, 9)(a1) /* likely */;
        } else {
            a1->f0x28_32 = 1;
            sub_1411f1920();
            sub_1411f1a40("ssl\\ssl_lib.c", 2020, "ssl_write_internal");
            sub_1411f1b40(20, 207, 0) /* likely */;
            v3 = 0xffffffff;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_lib.c", 2014, "ssl_write_internal");
        sub_1411f1b40(20, 276, 0) /* likely */;
        v3 = 0xffffffff;
    }
    return v3;
}
