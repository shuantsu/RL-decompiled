/* sub_14163d9e0 @ 0x14163d9e0
 * 224 bytes, 9 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163d9fd sub_1416393d0
 *   0x14163da19 (indirect)
 *   0x14163da75 sub_141611090
 *   0x14163da98 sub_141543270
 *   0x14163daa8 sub_1416393d0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14163d9e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163d9e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d9e0_32) == 36, "");

// 0x14163d9e0 sub_14163d9e0 (224 bytes)
// likely: the result (heuristic)
void *sub_14163d9e0(void *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6;
    struct s_14163d9e0_32 *v7;
    uint32_t v8;
    uint8_t local_48[32];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = a1 + 56;
    v2 = sub_1416393d0(v1, a2, 0xffffffff);
    if (v2 != 0) {
        return *(ptr_u *)v2;
    }
    v3 = VCALL(a1, 4)(a1, shadow_2, a2) /* likely */;
    local_28 = a2;
    local_20 = 0xffffffffffffffff;
    v4 = *(uint64_u *)v3;
    local_18 = (uint64_t)&local_28;
    local_10 = (uint64_t)&shadow_0;
    shadow_0 = v4;
    v5 = 16;
    v6 = 5381;
    do {
        v6 = v6 * 0x1003f + *(uint8_t *)(local_48 + v5 + 31);
        v5 = v5 - 1;
    } while (v5 != 0);
    sub_141611090(v1, v1, &local_18, v6);
    v7 = (struct s_14163d9e0_32 *)shadow_0;
    if (v7 != NULL && ((uint8_t)(uint64_t)v7 & 1) == 0) {
        v8 = v7->f0x20_32;
        if ((v8 & 0x3fffff) != 0) {
            v7->f0x20_32 = v8 - 1;
            sub_141543270(v7);
        }
    }
    v2 = sub_1416393d0(v1, a2, 0xffffffff);
    return *(ptr_u *)v2;
}
