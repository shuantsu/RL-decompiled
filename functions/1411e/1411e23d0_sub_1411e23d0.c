/* sub_1411e23d0 @ 0x1411e23d0
 * source (likely, from 1 reporter call): crypto\bio\bio_lib.c:596
 * contains code of (likely; no name: none is this function's alone): BIO_callback_ctrl (crypto\bio\bio_lib.c:596)
 * 355 bytes, 20 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e23db __chkstk
 *   0x1411e245a (indirect)
 *   0x1411e2470 (indirect)
 *   0x1411e2488 (indirect)
 *   0x1411e24c8 (indirect)
 *   0x1411e24e9 (indirect)
 *   0x1411e24fc sub_1411f1920
 *   0x1411e2514 sub_1411f1a40
 *   0x1411e2523 sub_1411f1b40
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64910 "crypto\\bio\\bio_lib.c"
 *   0x141f64990 "BIO_callback_ctrl"
 * interface:
 *   signature: i64@rax sub_1411e23d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e23d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e23d0_0) == 32, "");

// 0x1411e23d0 sub_1411e23d0 (355 bytes)
// likely: the result (heuristic)
uint64_t sub_1411e23d0(struct s_1411e23d0_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    __chkstk();
    if (a1 == NULL) {
        return 0xfffffffe;
    }
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        if (*(uint64_u *)(v1 + 88) != 0) {
            if (a2 == 14) {
                v2 = a1->f0x10_64;
                if (v2 != 0 || a1->f0x18_64 != 0) {
                    v3 = a1->f0x18_64;
                    if (v3 == 0) {
                        v4 = ((fn_t)v2)(a1, 6, &shadow_2, 14, 0, 1) /* likely */;
                    } else {
                        v4 = ((fn_t)v3)(a1, 6, &shadow_2, 0, 14, 0, 1, 0) /* likely */;
                    }
                    if ((int32_t)v4 < 1) {
                        return v4;
                    }
                }
                v4 = VCALL(&a1->f0x8_64, 11)(a1, 14) /* likely */;
                v5 = a1->f0x10_64;
                if (v5 == 0 && a1->f0x18_64 == 0) {
                    return v4;
                }
                v6 = a1->f0x18_64;
                if (v6 == 0) {
                    return ((fn_t)v5)(a1, 134, &shadow_2, 14, 0, (uint32_t)v4) /* likely */;
                }
                v4 = ((fn_t)v6)(a1, 134, &shadow_2, 0, 14, 0, (uint32_t)v4, 0) /* likely */;
                return v4;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\bio\\bio_lib.c", 596, "BIO_callback_ctrl");
    sub_1411f1b40(32, 121, 0) /* likely */;
    return 0xfffffffe;
}
