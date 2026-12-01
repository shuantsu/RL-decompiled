/* sub_1411fc4b0 @ 0x1411fc4b0
 * source (likely, from 1 reporter call): crypto\evp\p_lib.c:872
 * contains code of (likely; no name: none is this function's alone): evp_pkey_get0_ECX_KEY (crypto\evp\p_lib.c:872)
 * 178 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fc4c5 __chkstk
 *   0x1411fc4d9 sub_1412099d0
 *   0x1411fc4f0 ENGINE_finish
 *   0x1411fc4f9 sub_1411f1920
 *   0x1411fc511 sub_1411f1a40
 *   0x1411fc522 sub_1411f1b40
 *   0x1411fc52f sub_1411fc570
 *   0x1411fc53f sub_14123a050
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f813f8 "crypto\\evp\\p_lib.c"
 *   0x141f81448 "evp_pkey_get0_ECX_KEY"
 * interface:
 *   signature: i64@rax sub_1411fc4b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fc4b0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fc4b0_0) == 4, "");

struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

struct s_14123a050_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fc4b0 sub_1411fc4b0 (178 bytes)
// likely: the result (heuristic)
uint64_t sub_1411fc4b0(struct s_1411fc4b0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14123a050_0 *v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = sub_1412099d0(&shadow_0, a1->f0x0_32);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)v1;
    }
    ENGINE_finish(shadow_0);
    if (v2 == a2) {
        v3 = (struct s_14123a050_0 *)sub_1411fc570(a1);
        if (v3 != NULL) {
            v3 = (uint32_t)sub_14123a050(v3) == 0 ? NULL : v3;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\p_lib.c", 872, "evp_pkey_get0_ECX_KEY");
        sub_1411f1b40(6, 219, 0) /* likely */;
        v3 = NULL;
    }
    return (uint64_t)v3;
}
