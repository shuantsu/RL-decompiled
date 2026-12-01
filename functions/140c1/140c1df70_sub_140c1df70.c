/* sub_140c1df70 @ 0x140c1df70
 * 274 bytes, 15 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1dfab (indirect)
 *   0x140c1dfb7 (indirect)
 *   0x140c1e004 sub_1402d86e0
 *   0x140c1e06b __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140c1df70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c1df70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c1df70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[312];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1df70_1) == 328, "");

struct s_140c1df70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1df70_0) == 356, "");

struct s_140c1df70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1df70_32) == 28, "");

// 0x140c1df70 sub_140c1df70 (274 bytes)
// likely: the result (heuristic)
void *sub_140c1df70(struct s_140c1df70_0 *a1, struct s_140c1df70_1 *a2)
{
    uint64_t v1, v2;
    int32_t v3;
    void *v4;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_3c[8];
    uint8_t local_30[12];
    uint32_t local_24;
    uint32_t local_20;

    if (a2 == NULL) {
        return NULL;
    }
    VCALL(a2, 91)(a2, local_30) /* likely */;
    v1 = VCALL(a2, 92)(a2) /* likely */;
    v2 = a2->f0x140_64;
    local_58 = (uint64_t)a1 + 312;
    local_48 = (uint64_t)a1 + 328;
    local_50 = 0;
    local_4c = 1;
    local_40 = 0xffffffff;
    *(uint64_u *)local_3c = 0;
    if (a1->f0x160_32 == 0) {
        v3 = 0;
    L_b3:
        if (v3 < 0 || v3 >= *(int32_u *)(local_48 + 24)) {
            return NULL;
        }
        v4 = (void *)(*(uint64_u *)local_58 + (int64_t)v3 * 104);
        if (*(uint64_u *)(v4 + 24) == v2 || (*(uint32_u *)(v4 + 12) == local_24 && *(uint32_u *)(v4 + 16) == local_20 && *(uint32_u *)(v4 + 20) == (uint32_t)v1)) {
            return v4;
        }
        local_40 = local_40 & ~local_4c;
    }
    sub_1402d86e0(&local_50);
    v3 = *(uint32_u *)local_3c;
    goto L_b3;
}
