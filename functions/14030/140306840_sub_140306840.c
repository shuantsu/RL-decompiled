/* sub_140306840 @ 0x140306840
 * 170 bytes, 11 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140306878 sub_14030ba50
 *   0x1403068a8 sub_1403a6150
 *   0x1403068c0 sub_14030ba50
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: i64@rax sub_140306840(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140306840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140306840_0) == 144, "");

struct s_140306840_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[36];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140306840_16) == 104, "");

struct s_140306840_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140306840_32) == 8, "");

// 0x140306840 sub_140306840 (170 bytes)
// likely: the result (heuristic)
struct s_140306840_16 *sub_140306840(struct s_140306840_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_140306840_16 *v1;
    struct s_140306840_32 *v2;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_28 = (uint64_t)a1;
    if (a1 == NULL) {
        local_20 = 0;
    } else {
        local_20 = a1->f0x88_64;
    }
    local_18 = a3;
    sub_14030ba50(&local_28);
    for (;;) {
        v1 = (struct s_140306840_16 *)local_20;
        if (v1 == NULL) break;
        if (v1->f0x38_32 == -1) {
            v2 = (struct s_140306840_32 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
        } else {
            v2 = (void *)v1 + 72;
        }
        if (v2->f0x0_64 == a2) {
            return v1;
        }
        local_20 = v1->f0x60_64;
        sub_14030ba50(&local_28);
    }
    return NULL;
}
