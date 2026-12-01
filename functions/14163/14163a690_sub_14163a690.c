/* sub_14163a690 @ 0x14163a690
 * 245 bytes, 12 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163a6a9 sub_1413b7410
 *   0x14163a6e7 (indirect)
 *   0x14163a745 sub_141610970
 *   0x14163a768 sub_141543270
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14163a690(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163a690_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163a690_0) == 120, "");

struct s_14163a690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163a690_32) == 36, "");

// 0x14163a690 sub_14163a690 (245 bytes)
// likely: the result (heuristic)
void *sub_14163a690(struct s_14163a690_0 *a1, uint32_t a2)
{
    int64_t v1;
    uint64_t v2, v3, v4, v5;
    struct s_14163a690_32 *v6;
    uint32_t v7;
    uint8_t local_48[32];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = a2;
    v1 = sub_1413b7410((void *)a1 + 112, &shadow_1);
    if (v1 < 0) {
        v2 = 0;
    } else {
        v2 = ((v1 + 1) << 5) + a1->f0x70_64;
    }
    v3 = v2 == 0 ? 0 : v2 + 8;
    if (v3 != 0) {
        return *(ptr_u *)v3;
    }
    VCALL(a1, 7)(a1, &shadow_2, a2) /* likely */;
    shadow_0 = shadow_2;
    local_28 = (uint64_t)&shadow_1;
    local_20 = (uint64_t)&shadow_0;
    v4 = 4;
    v5 = 5381;
    do {
        v5 = v5 * 0x1003f + *(uint8_t *)(local_48 + v4 + 87);
        v4 = v4 - 1;
    } while (v4 != 0);
    sub_141610970((void *)a1 + 112, (void *)a1 + 112, &local_28, v5);
    v6 = (struct s_14163a690_32 *)shadow_0;
    if (v6 != NULL && ((uint8_t)(uint64_t)v6 & 1) == 0) {
        v7 = v6->f0x20_32;
        if ((v7 & 0x3fffff) != 0) {
            v6->f0x20_32 = v7 - 1;
            sub_141543270(v6);
        }
    }
    return (void *)shadow_2;
}
