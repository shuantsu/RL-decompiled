/* sub_140fff490 @ 0x140fff490
 * 223 bytes, 11 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fff4c2 sub_140ffe7f0
 *   0x140fff4e5 sub_140fff210
 *   0x140fff538 sub_140fb7a00
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140fff490(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fff490_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fff490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fff490_0) == 44, "");

struct s_140fff490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fff490_32) == 32, "");

// 0x140fff490 sub_140fff490 (223 bytes)
// likely: the result (heuristic)
int8_t sub_140fff490(struct s_140fff490_0 *a1, void *a2, float a3)
{
    struct s_140fff490_32 *v1;
    uint8_t v2;
    uint128_t v3;
    bool v4;
    uint64_t v5;
    void *v6;
    uint128_t local_38;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_38 = *(uint128_u *)a2;
    v1 = (struct s_140fff490_32 *)sub_140ffe7f0(a1, &local_38);
    if (v1 != NULL) {
        v2 = 0;
        v1->f0x10_32 = as_u32(a3);
        return v2;
    }
    v3 = *(uint128_u *)a2;
    local_38 = v3;
    v1 = (struct s_140fff490_32 *)sub_140fff210(a1, &local_38, shadow_0);
    v4 = v1 == NULL;
    if (!v4) {
        if ((uint64_t)v3 != -1) {
            v5 = a1->f0x20_64;
            v6 = (void *)v1 - 24;
            if ((uint64_t)v6 < v5 || *(uint64_u *)v6 != (uint64_t)v3) {
                if ((uint64_t)&v1->f0x18_64 > v5 + (((uint64_t)a1->f0x28_32 * 3 - 3) << 3) || v1->f0x18_64 != (uint64_t)v3) {
                    sub_140fb7a00((void *)a1 + 48, (uint64_t)v3, shadow_0);
                    v2 = 1;
                    v1->f0x10_32 = as_u32(a3);
                    return v2;
                }
            }
        }
    }
    v2 = 1;
    if (v4) {
        return v2;
    }
    v1->f0x10_32 = as_u32(a3);
    return v2;
}
