/* sub_1408bc3a0 @ 0x1408bc3a0
 * 233 bytes, 14 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408bc3cb sub_140370630
 *   0x1408bc3fe sub_1402eb670
 *   0x1408bc472 sub_1402e4f10
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: i64@rax sub_1408bc3a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408bc3a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bc3a0_0) == 132, "");

struct s_1408bc3a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bc3a0_32) == 104, "");

struct s_1408bc3a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bc3a0_33) == 104, "");

// 0x1408bc3a0 sub_1408bc3a0 (233 bytes)
// likely: the result (heuristic)
void *sub_1408bc3a0(struct s_1408bc3a0_0 *a1, uint64_t a2)
{
    void *v1, *v6;
    uint64_t v2;
    struct s_1408bc3a0_32 *v3;
    int32_t v4, v5, v8;
    int64_t v7;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2 == 0) {
        return NULL;
    }
    v1 = (void *)a1 + 136;
    v2 = sub_140370630(v1, a2);
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = a1->f0x80_32 - 1;
        v3 = *(ptr_u *)(a1->f0x78_64 + ((int64_t)(int32_t)(*(int32_u *)v2 <= v4 ? *(uint32_u *)v2 : (uint32_t)v4) << 3));
        if (v3->f0x60_64 != a2) {
            sub_1402eb670(v1, 0);
            v3 = NULL;
        }
    }
    if (*(uint32_u *)&g_1423b8e00 == 0 || v3 != NULL) {
        return (void *)v3;
    }
    v5 = a1->f0x80_32;
    if (v5 < 1) {
        return (void *)v3;
    }
    v6 = (void *)a1->f0x78_64;
    v7 = 0;
    v8 = 0;
    for (;;) {
        if (*(uint64_u *)(*(uint64_u *)(v6 + (v7 << 3)) + 96) == a2) break;
        v7 = v7 + 1;
        if (v7 >= v5) {
            return (void *)v3;
        }
        v8 = v8 + 1;
    }
    local_28 = a2;
    local_20 = v8;
    v3 = *(ptr_u *)(v6 + ((int64_t)v8 << 3));
    sub_1402e4f10(v1, shadow_1, &local_28, 0);
    return (void *)v3;
}
