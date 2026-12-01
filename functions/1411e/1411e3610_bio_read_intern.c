/* bio_read_intern @ 0x1411e3610
 * name: bio_read_intern (string, likely)
 * source (likely, from 4 reporter calls): crypto\bio\bio_lib.c:273-302
 * name from strings (likely, unique): "bio_read_intern" in crypto\bio\bio_lib.c:273-302
 * 515 bytes, 26 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e361e __chkstk
 *   0x1411e3637 sub_1411f1920
 *   0x1411e364f sub_1411f1a40
 *   0x1411e365f sub_1411f1b40
 *   0x1411e36d4 (indirect)
 *   0x1411e36f9 (indirect)
 *   0x1411e3706 sub_1411f1920
 *   0x1411e371e sub_1411f1a40
 *   0x1411e372f sub_1411f1b40
 *   0x1411e3761 (indirect)
 *   0x1411e379c sub_1411e34f0
 *   0x1411e37aa sub_1411f1920
 *   0x1411e37c2 sub_1411f1a40
 *   0x1411e37d4 sub_1411f1920
 *   0x1411e37ec sub_1411f1a40
 *   0x1411e37fb sub_1411f1b40
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64910 "crypto\\bio\\bio_lib.c"
 *   0x141f64938 "bio_read_intern"
 * interface:
 *   signature: i64@rax bio_read_intern(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[52];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e3610_0) == 104, "");

// 0x1411e3610 bio_read_intern (515 bytes)
// likely: the result (heuristic)
uint64_t bio_read_intern(struct s_1411e3610_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    void *v1;
    uint64_t v2, v3, v4, v5;

    __chkstk();
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bio\\bio_lib.c", 273, "bio_read_intern");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 32), 0xc0102, 0) /* likely */;
        return (uint32_t)((uint64_t)a1 - 1);
    }
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        if (*(uint64_u *)(v1 + 32) != 0) {
            v2 = a1->f0x10_64;
            if (v2 != 0 || a1->f0x18_64 != 0) {
                v3 = a1->f0x18_64;
                if (v3 == 0) {
                    if (a3 > 0x7fffffff) {
                        return 0xffffffff;
                    }
                    v4 = ((fn_t)v2)(a1, 2, a2, (uint32_t)a3, 0, 1) /* likely */;
                } else {
                    v4 = ((fn_t)v3)(a1, 2, a2, a3, 0, 0, 1, 0) /* likely */;
                }
                if ((int32_t)v4 < 1) {
                    return v4;
                }
            }
            if (a1->f0x28_32 != 0) {
                v4 = VCALL(&a1->f0x8_64, 4)(a1) /* likely */;
                if ((int32_t)v4 >= 1) {
                    a1->f0x60_64 = a1->f0x60_64 + *(uint64_u *)a4;
                }
                if (a1->f0x10_64 != 0 || a1->f0x18_64 != 0) {
                    v4 = sub_1411e34f0(a1, 130, a2, a3, 0, 0, (uint32_t)v4, a4);
                }
                if ((int32_t)v4 < 1 || *(uint64_u *)a4 <= a3) {
                    return v4;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\bio\\bio_lib.c", 302, "bio_read_intern");
                v5 = 0xc0103;
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\bio\\bio_lib.c", 287, "bio_read_intern");
                v5 = 120;
            }
            sub_1411f1b40(32, v5, 0) /* likely */;
            return 0xffffffff;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\bio\\bio_lib.c", 277, "bio_read_intern");
    sub_1411f1b40(32, 121, 0) /* likely */;
    return 0xfffffffe;
}
