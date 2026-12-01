/* sub_1413253f0 @ 0x1413253f0
 * source (likely, from 3 reporter calls): providers\implementations\signature\eddsa_sig.c:255-274
 * contains code of (likely; no name: none is this function's alone): eddsa_dupctx (providers\implementations\signature\eddsa_sig.c:274)
 * 310 bytes, 9 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413253fb __chkstk
 *   0x141325406 sub_14028edf0
 *   0x141325424 sub_1411e1a00
 *   0x1413254ae sub_14123a050
 *   0x1413254b7 sub_1411f1920
 *   0x1413254cf sub_1411f1a40
 *   0x1413254e0 sub_1411f1b40
 *   0x1413254e9 sub_141239e90
 *   0x1413254fe sub_1411e1720
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff4110 "providers\\implementations\\signature\\eddsa_sig.c"
 *   0x141ff41a0 "eddsa_dupctx"
 * interface:
 *   signature: i64@rax sub_1413253f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14123a050_0; /* likely: accessed elsewhere (types.h) */

struct s_141239e90_0; /* likely: accessed elsewhere (types.h) */

// 0x1413253f0 sub_1413253f0 (310 bytes)
// likely: the result (heuristic)
void *sub_1413253f0(void *a1)
{
    void *v1, *v2, *v3, *v5, *v6, *v8, *v9;
    uint64_t v4, v7;
    struct s_14123a050_0 *v10;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (void *)sub_1411e1a00(288);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1;
    v3 = a1;
    v4 = 2;
    for (;;) {
        v5 = v2 + 128;
        v6 = v3 + 128;
        *(uint128_u *)v2 = *(uint128_u *)v3;
        *(uint128_u *)(v2 + 16) = *(uint128_u *)(v3 + 16);
        *(uint128_u *)(v2 + 32) = *(uint128_u *)(v3 + 32);
        *(uint128_u *)(v2 + 48) = *(uint128_u *)(v3 + 48);
        *(uint128_u *)(v2 + 64) = *(uint128_u *)(v3 + 64);
        *(uint128_u *)(v2 + 80) = *(uint128_u *)(v3 + 80);
        *(uint128_u *)(v2 + 96) = *(uint128_u *)(v3 + 96);
        *(uint128_u *)(v2 + 112) = *(uint128_u *)(v3 + 112);
        v7 = v4 - 1;
        if (v4 != 1) {
            v2 = v5;
            v3 = v6;
            v4 = v7;
        } else {
            break;
        }
    }
    *(uint128_u *)v5 = *(uint128_u *)v6;
    *(uint128_u *)(v2 + 144) = *(uint128_u *)(v3 + 144);
    v8 = v1 + 8;
    *(uint64_u *)v8 = v7;
    v9 = a1 + 8;
    v10 = *(ptr_u *)v9;
    if (v10 != NULL) {
        if ((uint32_t)sub_14123a050(v10) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\signature\\eddsa_sig.c", 274, "eddsa_dupctx");
            sub_1411f1b40(57, 0xc0103, 0) /* likely */;
            sub_141239e90(*(uint64_u *)v8);
            sub_1411e1720();
            return NULL;
        }
    }
    *(uint64_u *)v8 = *(uint64_u *)v9;
    return v1;
}
