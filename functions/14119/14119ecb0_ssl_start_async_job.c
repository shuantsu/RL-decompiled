/* ssl_start_async_job @ 0x14119ecb0
 * name: ssl_start_async_job (string, likely)
 * source (likely, from 2 reporter calls): ssl\ssl_lib.c:1779-1792
 * name from strings (likely, unique): "ssl_start_async_job" in ssl\ssl_lib.c:1779-1792
 * 342 bytes, 17 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119ecc0 __chkstk
 *   0x14119ecdb sub_141200900
 *   0x14119ed03 sub_141200930
 *   0x14119ed51 sub_141200ba0
 *   0x14119ed70 sub_1411f1920
 *   0x14119ed88 sub_1411f1a40
 *   0x14119edbe sub_1411f1920
 *   0x14119edd6 sub_1411f1a40
 *   0x14119ede7 sub_1411f1b40
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55b48 "ssl\\ssl_lib.c"
 *   0x141f55b80 "ssl_start_async_job"
 * interface:
 *   signature: i32@rax ssl_start_async_job(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119ecb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[7148];
    uint64_t f0x1c18_64;
    uint64_t f0x1c20_64; /* struct s_141200930_0 * */
    uint8_t _pad_0x1c28[96];
    uint64_t f0x1c88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119ecb0_0) == 7312, "");

struct s_141200930_0; /* likely: accessed elsewhere (types.h) */

// 0x14119ecb0 ssl_start_async_job (342 bytes)
// likely: the result (heuristic)
int32_t ssl_start_async_job(struct s_14119ecb0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_141200930_0 *v1;
    uint64_t v2, v4;
    uint32_t v3, v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1->f0x1c20_64 == 0) {
        v1 = (struct s_141200930_0 *)sub_141200900();
        a1->f0x1c20_64 = (uint64_t)v1;
        if (v1 == NULL) {
            return 0xffffffff;
        }
        if (a1->f0x1c88_64 != 0) {
            if ((uint32_t)sub_141200930(v1, sub_14119dd80, a1) == 0) {
                return 0xffffffff;
            }
        }
    }
    v2 = a1->f0x1c20_64;
    a1->f0x28_32 = 1;
    v3 = (uint32_t)sub_141200ba0((void *)a1 + 7192, v2, &shadow_0, a3, a2, 40);
    if (v3 == 0) {
        a1->f0x28_32 = 1;
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_lib.c", 1779, "ssl_start_async_job");
        v4 = 405;
    } else {
        if (v3 == 1) {
            a1->f0x28_32 = 6;
            return 0xffffffff;
        }
        if (v3 == 2) {
            a1->f0x28_32 = 5;
            return 0xffffffff;
        }
        if (v3 == 3) {
            v5 = shadow_0;
            a1->f0x1c18_64 = 0;
            return v5;
        }
        a1->f0x28_32 = 1;
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_lib.c", 1792, "ssl_start_async_job");
        v4 = 0xc0103;
    }
    sub_1411f1b40(20, v4, 0) /* likely */;
    return 0xffffffff;
}
