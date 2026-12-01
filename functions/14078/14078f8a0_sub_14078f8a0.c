/* sub_14078f8a0 @ 0x14078f8a0
 * 333 bytes, 15 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078f93a sub_140785140
 *   0x14078f950 sub_140324820
 *   0x14078f999 sub_1407e4370
 *   0x14078f9b2 sub_140324820
 *   0x14078f9e2 sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14078f8a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14078f8a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078f8a0_2) == 12, "");

struct s_14078f8a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078f8a0_1) == 12, "");

struct s_14078f8a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407d48c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078f8a0_32) == 928, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14078f8a0 sub_14078f8a0 (333 bytes)
// likely: the result (heuristic)
int32_t sub_14078f8a0(uint64_t a1, struct s_14078f8a0_1 *a2, struct s_14078f8a0_2 *a3)
{
    int32_t v1;
    void *v2;
    int64_t v3;
    struct s_1407d48c0_0 *v4;
    uint32_t v5;
    uint64_t v6;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    local_78 = 0;
    local_68 = 0;
    local_58 = 0;
    local_50 = 0;
    local_4c = 0xffffffff;
    local_48 = 0;
    local_38 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0xffffffff;
    local_14 = 0;
    local_98 = a3->f0x0_64;
    local_90 = a3->f0x8_32;
    local_88 = a2->f0x0_64;
    local_80 = a2->f0x8_32;
    local_a8 = 0;
    *(uint64_u *)local_a0 = 0;
    sub_140785140(&local_88, &local_98, &local_a8);
    v1 = *(uint32_u *)local_a0;
    if (v1 != 0) {
        v2 = (void *)local_a8;
        if (v1 >= 1) {
            v3 = 0;
            do {
                v4 = *(ptr_u *)(*(uint64_u *)(v2 + (v3 << 3)) + 920);
                if ((uint32_t)sub_1407e4370(v4, v4, &local_78, &local_88, &local_98, 0, 0) != 0) goto continue_14078f9a2;
                if (v2 != NULL) {
                    sub_140324820(v2) /* likely */;
                }
                return 0;
            continue_14078f9a2:
                v3 = v3 + 1;
            } while (v3 < v1);
        }
        if (v2 != NULL) {
            sub_140324820(v2) /* likely */;
        }
        v5 = 1;
    } else {
        v6 = local_a8;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
        v5 = 0;
    }
    return v5;
}
