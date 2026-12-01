/* sub_140301a50 @ 0x140301a50
 * 325 bytes, 17 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140301a7a sub_140306450
 *   0x140301aa3 sub_140301160
 *   0x140301ae9 sub_1402d7bd0
 *   0x140301b11 sub_140324c10
 *   0x140301b36 sub_14030f2f0
 *   0x140301b5d sub_140301a50
 *   0x140301b7b sub_14030ca40
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140301a50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030ca40_1; /* likely: accessed elsewhere (types.h) */

struct s_140301a50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[72];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[120];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[16];
    uint64_t f0x178_64; /* pointer */
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140301a50_0) == 388, "");

struct s_140301a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140301a50_32) == 12, "");

// 0x140301a50 sub_140301a50 (325 bytes)
// likely: that there is no result (heuristic)
void sub_140301a50(struct s_140301a50_0 *a1, struct s_14030ca40_1 *a2)
{
    struct s_140301a50_32 *v1;
    int32_t v2, v3, v4;
    uint64_t v5, v6, v9;
    void *v7, *v8;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140301a50_32 *)sub_140306450((void *)a1 + 136, a2);
    if (v1 == NULL) {
        local_18 = (uint64_t)a2;
        local_10 = 0;
        sub_140301160((void *)a1 + 136, &shadow_1, &local_18, 0);
        v1 = (struct s_140301a50_32 *)(a1->f0x88_64 + (int64_t)(int32_t)shadow_1 * 24);
    }
    v1->f0x8_32 = v1->f0x8_32 + 1;
    if (v1->f0x8_32 != 1) {
        return;
    }
    v2 = a1->f0xe0_32;
    v3 = a1->f0xe4_32;
    v4 = v2 + 1;
    a1->f0xe0_32 = v4;
    if (v4 > v3) {
        v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 8);
        a1->f0xe4_32 = v5;
        v6 = a1->f0xd8_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            a1->f0xd8_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0xd8_64 + ((int64_t)v2 << 3)) = a2;
    sub_14030f2f0(a2, a1 == NULL ? 0 : (uint64_t)a1 + 112);
    v7 = (void *)a1->f0x178_64;
    v8 = v7 + ((int64_t)(int32_t)a1->f0x180_32 << 3);
    for (; v7 != v8; v7 = (uint64_t)v7 + 8) {
        v9 = *(uint64_u *)v7;
        if (v9 != 0) {
            sub_140301a50(v9, a2) /* likely */;
        }
    }
    if (a1->f0x160_64 == 0) {
        sub_14030ca40(a1, a2);
    }
    return;
}
