/* sub_140faf880 @ 0x140faf880
 * 240 bytes, 12 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140faf893 sub_140faf800
 *   0x140faf8a9 sub_140faf800
 *   0x140faf8bf sub_140faf800
 *   0x140faf933 sub_140faf030
 *   0x140faf94b sub_141020a50
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140faf880(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_140faf800_0; /* likely: accessed elsewhere (types.h) */

struct s_140faf880_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140faf880_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faf880_32) == 12, "");

// 0x140faf880 sub_140faf880 (240 bytes)
// likely: the result (heuristic)
int32_t sub_140faf880(struct s_140faf800_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    struct s_140faf880_32 *v4;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if ((uint8_t)sub_140faf800(a1, 769) == 0) {
        return 52;
    }
    if ((uint8_t)sub_140faf800((void *)a1 + 24, 53) == 0) {
        return 52;
    }
    if ((uint8_t)sub_140faf800((void *)a1 + 48, 193) == 0) {
        return 52;
    }
    *(uint32_u *)shadow_0 = 131;
    *(uint8_t *)&shadow_0[4] = 1;
    v1 = *(uint64_u *)shadow_0;
    v2 = (void *)a1 + (uint64_t)(uint8_t)(v1 >> 32) * 24;
    v3 = *(uint32_u *)(v2 + 8);
    if (v3 != 0) {
        v4 = *(ptr_u *)(*(uint64_u *)v2 + ((131 % (uint64_t)v3) << 3));
        if (v4 != NULL) {
            while (v4->f0x8_32 != 131) {
                v4 = (struct s_140faf880_32 *)v4->f0x0_64;
                if (v4 == NULL) break;
            }
        }
        if (v4 != NULL) goto L_b10;
    }
    v4 = (struct s_140faf880_32 *)sub_140faf030(a1, v1);
    if (v4 == NULL) {
        return 52;
    }
L_b10:
    *(uint32_u *)shadow_0 = 0x42800000;
    sub_141020a50(v4, shadow_0);
    return 1;
}
