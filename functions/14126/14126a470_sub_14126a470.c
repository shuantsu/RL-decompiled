/* sub_14126a470 @ 0x14126a470
 * source (likely, from 1 reporter call): crypto\ec\ec_pmeth.c:439
 * contains code of (likely; no name: none is this function's alone): pkey_ec_paramgen (crypto\ec\ec_pmeth.c:439)
 * 192 bytes, 8 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126a47b __chkstk
 *   0x14126a493 sub_1411f1920
 *   0x14126a4ab sub_1411f1a40
 *   0x14126a4bb sub_1411f1b40
 *   0x14126a4d2 sub_1412272a0
 *   0x14126a4f5 sub_141227680
 *   0x14126a50b sub_1411f9cb0
 *   0x14126a519 sub_1412270e0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95030 "crypto\\ec\\ec_pmeth.c"
 *   0x141f950b8 "pkey_ec_paramgen"
 * interface:
 *   signature: i64@rax sub_14126a470(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126a470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126a470_0) == 160, "");

struct s_1411f9cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141224940_0; /* likely: accessed elsewhere (types.h) */

// 0x14126a470 sub_14126a470 (192 bytes)
// likely: the result (heuristic)
uint64_t sub_14126a470(struct s_14126a470_0 *a1, struct s_1411f9cb0_0 *a2)
{
    void *v1;
    struct s_1402790a0_0 *v2;
    uint32_t v3, v4, v5;

    __chkstk();
    v1 = (void *)a1->f0x98_64;
    if (*(uint64_u *)v1 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_pmeth.c", 439, "pkey_ec_paramgen");
        sub_1411f1b40(16, 139, 0) /* likely */;
        return 0;
    }
    v2 = (struct s_1402790a0_0 *)sub_1412272a0();
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (uint32_t)sub_141227680(v2, *(uint64_u *)v1);
    if (v3 == 0) {
        v4 = v3;
    } else {
        v5 = (uint32_t)sub_1411f9cb0(a2, 408, v2);
        if (v5 != 0) {
            return v5;
        }
        v4 = v5;
    }
    sub_1412270e0(v2);
    return v4;
}
