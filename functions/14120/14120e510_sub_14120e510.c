/* sub_14120e510 @ 0x14120e510
 * 268 bytes, 20 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120e51c __chkstk
 *   0x14120e56a sub_14122e080
 *   0x14120e5ab _time64 (import)
 *   0x14120e5be sub_141235450
 *   0x14120e5db sub_141235670
 *   0x14120e5fd sub_141235770
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14120e510(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_14120e510_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120e510_0) == 16, "");

struct s_141235c20_1; /* likely: accessed elsewhere (types.h) */

// 0x14120e510 sub_14120e510 (268 bytes)
// likely: the result (heuristic)
int32_t sub_14120e510(struct s_14120e510_0 *a1, void *a2)
{
    uint32_t v1, v2, v6, v10;
    uint64_t v3, v4, v8;
    int32_t v5, v7;
    struct s_141235c20_1 *v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = a1->f0x4_32;
    if (v1 == 23) {
        v2 = a1->f0x0_32;
        if (v2 != 13) {
            return 0;
        }
        v3 = v2;
    } else {
        if (v1 != 24 || a1->f0x0_32 != 15) {
            return 0;
        }
        v3 = 15;
    }
    if ((int32_t)(v3 - 1) >= 1) {
        v4 = 0;
        v5 = 0;
        do {
            if ((uint32_t)sub_14122e080(*(uint8_t *)(a1->f0x8_64 + v4)) == 0) {
                return 0;
            }
            v6 = a1->f0x0_32;
            v7 = v5 + 1;
            v4 = v4 + 1;
            v5 = v7;
        } while (v5 < (int32_t)(v6 - 1));
        v3 = v6;
    }
    if (*(uint8_t *)(a1->f0x8_64 + (int32_t)v3 - 1) != 90) {
        return 0;
    }
    if (a2 == NULL) {
        _time64(&shadow_3) /* likely */;
        v8 = shadow_3;
    } else {
        v8 = *(uint64_u *)a2;
        shadow_3 = v8;
    }
    v9 = (struct s_141235c20_1 *)sub_141235450(0, v8, 0, 0);
    if (v9 == NULL) {
        v10 = 0;
        sub_141235770(v9);
        return v10;
    }
    if ((uint32_t)sub_141235670(&shadow_0, &shadow_2, a1, v9) == 0) {
        v10 = 0;
    } else {
        if ((int32_t)shadow_0 >= 0) {
            if ((int32_t)shadow_2 > -1) {
                v10 = 0xffffffff;
                sub_141235770(v9);
                return v10;
            }
        }
        v10 = 1;
    }
    sub_141235770(v9);
    return v10;
}
