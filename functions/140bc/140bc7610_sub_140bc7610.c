/* sub_140bc7610 @ 0x140bc7610
 * 241 bytes, 13 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc7648 sub_140307700
 *   0x140bc76cb sub_140bc7c50
 *   0x140bc76d6 sub_140bcb440
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140bc7610(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc7610_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140bc7610_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc7610_0) == 16, "");

struct s_140bc7610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc7610_32) == 228, "");

struct s_140bc7610_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc7610_33) == 124, "");

struct s_140bc7610_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140bc7610_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc7610_16) == 88, "");

struct s_140bc7610_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bc7610_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc7610_34) == 136, "");

struct s_140bcb440_0; /* likely: accessed elsewhere (types.h) */

// 0x140bc7610 sub_140bc7610 (241 bytes)
// likely: the result (heuristic)
struct s_140bc7610_16 *sub_140bc7610(struct s_140bc7610_0 *a1, void *a2)
{
    struct s_140bc7610_32 *v1;
    uint64_t v2;
    struct s_140bc7610_33 *v3;
    void *v4, *v5;
    struct s_140bc7610_16 *v6;
    struct s_140bc7610_34 *v7;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    v1 = (struct s_140bc7610_32 *)a1->f0x0_64;
    if (v1 == NULL || a2 == NULL) {
        return NULL;
    }
    v2 = a1->f0x8_64;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (struct s_140bc7610_33 *)sub_140307700((void *)v1 + 104, v2);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (void *)v3->f0x70_64;
    v5 = v4 + ((int64_t)(int32_t)v3->f0x78_32 << 3);
    for (; v4 != v5; v4 = (uint64_t)v4 + 8) {
        v6 = *(ptr_u *)v4;
        if (v6 == NULL) continue;
        v7 = (struct s_140bc7610_34 *)v6->f0x50_64;
        if (v7 == NULL) continue;
        do {
            if (v7 == a2) {
                local_28 = (uint64_t)v1 + 200;
                local_20 = v1->f0xe0_32;
                local_18 = (uint64_t)v1;
                sub_140bc7c50(v1, v3, v6, &local_28);
                sub_140bcb440(local_18);
                return v6;
            }
            v7 = (struct s_140bc7610_34 *)v7->f0x80_64;
        } while (v7 != NULL);
    }
    return NULL;
}
