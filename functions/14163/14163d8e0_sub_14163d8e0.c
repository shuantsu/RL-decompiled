/* sub_14163d8e0 @ 0x14163d8e0
 * 256 bytes, 12 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163d904 sub_1416393d0
 *   0x14163d920 (indirect)
 *   0x14163d982 sub_141611090
 *   0x14163d9a5 sub_141543270
 *   0x14163d9bd sub_1416393d0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14163d8e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163d8e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d8e0_1) == 16, "");

struct s_14163d8e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d8e0_32) == 36, "");

// 0x14163d8e0 sub_14163d8e0 (256 bytes)
// likely: the result (heuristic)
void *sub_14163d8e0(void *a1, struct s_14163d8e0_1 *a2)
{
    uint64_t v1, v2, v4, v5, v6;
    void *v3;
    struct s_14163d8e0_32 *v7;
    uint32_t v8;
    uint8_t local_48[32];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (((uint8_t)a2->f0xc_32 & 3) <= 1) {
        v1 = sub_1416393d0(a1 + 56, (int64_t)(int32_t)a2->f0x0_32, a2->f0x4_32);
        if (v1 != 0) {
            return *(ptr_u *)v1;
        }
    }
    v2 = VCALL(a1, 5)(a1, shadow_2, a2) /* likely */;
    v3 = a1 + 56;
    v4 = *(uint64_u *)v2;
    local_28 = (int32_t)a2->f0x0_32;
    local_20 = (int32_t)a2->f0x4_32;
    local_18 = (uint64_t)&local_28;
    local_10 = (uint64_t)&shadow_1;
    shadow_1 = v4;
    v5 = 16;
    v6 = 5381;
    do {
        v6 = v6 * 0x1003f + *(uint8_t *)(local_48 + v5 + 31);
        v5 = v5 - 1;
    } while (v5 != 0);
    sub_141611090(v3, v3, &local_18, v6);
    v7 = (struct s_14163d8e0_32 *)shadow_1;
    if (v7 != NULL && ((uint8_t)(uint64_t)v7 & 1) == 0) {
        v8 = v7->f0x20_32;
        if ((v8 & 0x3fffff) != 0) {
            v7->f0x20_32 = v8 - 1;
            sub_141543270(v7);
        }
    }
    if (((uint8_t)a2->f0xc_32 & 3) > 1) {
        return *(ptr_u *)0;
    }
    return *(ptr_u *)sub_1416393d0(v3, (int64_t)(int32_t)a2->f0x0_32, a2->f0x4_32);
}
