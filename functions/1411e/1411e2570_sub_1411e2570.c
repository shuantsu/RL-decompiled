/* sub_1411e2570 @ 0x1411e2570
 * source (likely, from 1 reporter call): crypto\bio\bio_lib.c:569
 * contains code of (likely; no name: none is this function's alone): BIO_ctrl (crypto\bio\bio_lib.c:569)
 * 347 bytes, 19 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e2586 __chkstk
 *   0x1411e2601 (indirect)
 *   0x1411e2614 (indirect)
 *   0x1411e262b (indirect)
 *   0x1411e266a (indirect)
 *   0x1411e2693 (indirect)
 *   0x1411e2698 sub_1411f1920
 *   0x1411e26b0 sub_1411f1a40
 *   0x1411e26bf sub_1411f1b40
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64910 "crypto\\bio\\bio_lib.c"
 *   0x141f64980 "BIO_ctrl"
 * interface:
 *   signature: i64@rax sub_1411e2570(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e2570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e2570_0) == 32, "");

// 0x1411e2570 sub_1411e2570 (347 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_1411e2570(struct s_1411e2570_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    __chkstk();
    if (a1 != NULL) {
        v1 = (void *)a1->f0x8_64;
        if (v1 != NULL && *(uint64_u *)(v1 + 64) != 0) {
            v2 = a1->f0x10_64;
            if (v2 != 0 || a1->f0x18_64 != v2) {
                v3 = a1->f0x18_64;
                if (v3 == 0) {
                    v4 = ((fn_t)v2)(a1, 6, a4, a2, a3, 1) /* likely */;
                } else {
                    v4 = ((fn_t)v3)(a1, 6, a4, 0, a2, a3, 1, 0) /* likely */;
                }
                if ((int32_t)v4 < 1) {
                    return v4;
                }
            }
            v5 = a2;
            v4 = VCALL(&a1->f0x8_64, 8)(a1, v5, a3) /* likely */;
            v6 = a1->f0x10_64;
            if (v6 == 0 && a1->f0x18_64 == v6) {
                return v4;
            }
            v7 = a1->f0x18_64;
            if (v7 == 0) {
                v4 = ((fn_t)v6)(a1, 134, a4, v5, a3, (uint32_t)v4) /* likely */;
                return v4;
            }
            v4 = ((fn_t)v7)(a1, 134, a4, 0, a2, a3, (uint32_t)v4, 0) /* likely */;
            return v4;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\bio\\bio_lib.c", 569, "BIO_ctrl");
        sub_1411f1b40(32, 121, 0) /* likely */;
        v4 = 0xfffffffe;
    } else {
        v4 = (uint32_t)((uint64_t)a1 - 1);
    }
    return v4;
}
