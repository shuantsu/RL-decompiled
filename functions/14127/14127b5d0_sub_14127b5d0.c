/* sub_14127b5d0 @ 0x14127b5d0
 * source (likely, from 3 reporter calls): crypto\ec\ec_asn1.c:1196-1206
 * contains code of (likely; no name: none is this function's alone): ECDSA_SIG_new (crypto\ec\ec_asn1.c:1196, in 2 functions)
 * 299 bytes, 22 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127b5e5 __chkstk
 *   0x14127b61e sub_1411e1a00
 *   0x14127b62b sub_1411f1920
 *   0x14127b643 sub_1411f1a40
 *   0x14127b653 sub_1411f1b40
 *   0x14127b667 sub_1412147b0
 *   0x14127b676 sub_1412147b0
 *   0x14127b696 sub_1412c9d70
 *   0x14127b6c1 sub_141213f20
 *   0x14127b6ca sub_141213f20
 *   0x14127b6df sub_1411e1720
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9c498 "crypto\\ec\\ec_asn1.c"
 *   0x141f9c5e8 "ECDSA_SIG_new"
 * interface:
 *   signature: i64@rax sub_14127b5d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14127b5d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141213be0_2 * */
    uint64_t f0x8_64; /* struct s_141213be0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127b5d0_32) == 16, "");

struct s_141213be0_2; /* likely: accessed elsewhere (types.h) */

// 0x14127b5d0 sub_14127b5d0 (299 bytes)
// likely: the result (heuristic)
uint64_t sub_14127b5d0(void *a1, void *a2, int32_t a3)
{
    bool v1;
    struct s_14127b5d0_32 *v2;
    struct s_141213be0_2 *v3;
    struct s_141213be0_2 *v4;

    __chkstk();
    if (a3 < 0) {
        return 0;
    }
    v1 = a1 == NULL;
    if (!v1) {
        v2 = *(ptr_u *)a1;
        if (v2 != NULL) goto L_b6;
    }
    v2 = (struct s_14127b5d0_32 *)sub_1411e1a00(16);
    if (v2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_asn1.c", 1196, "ECDSA_SIG_new");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 16), 0xc0100, 0) /* likely */;
    }
    if (v2 == NULL) {
        return 0;
    }
L_b6:
    if (v2->f0x0_64 == 0) {
        v2->f0x0_64 = sub_1412147b0();
    }
    if (v2->f0x8_64 == 0) {
        v2->f0x8_64 = sub_1412147b0();
    }
    v3 = (struct s_141213be0_2 *)v2->f0x0_64;
    if (v3 != NULL) {
        v4 = (struct s_141213be0_2 *)v2->f0x8_64;
        if (v4 != NULL) {
            if (sub_1412c9d70(v3, v4, a2, (int64_t)a3) != 0) {
                if (!v1 && *(uint64_u *)a1 == 0) {
                    *(ptr_u *)a1 = v2;
                }
                return (uint64_t)v2;
            }
        }
    }
    if (v1 || *(uint64_u *)a1 == 0) {
        sub_141213f20(v2->f0x0_64);
        sub_141213f20(v2->f0x8_64);
        sub_1411e1720();
    }
    return 0;
}
