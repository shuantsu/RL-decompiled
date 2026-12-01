/* sub_140c1c340 @ 0x140c1c340
 * 240 bytes, 11 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1c373 (indirect)
 *   0x140c1c37f (indirect)
 *   0x140c1c3c5 sub_1402d86e0
 *   0x140c1c41d __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140c1c340(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c1c340_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c1c340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1c340_0) == 188, "");

struct s_140c1c340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1c340_32) == 28, "");

// 0x140c1c340 sub_140c1c340 (240 bytes)
// likely: the result (heuristic)
void *sub_140c1c340(struct s_140c1c340_0 *a1, void *a2)
{
    uint64_t v1;
    int32_t v2;
    void *v3;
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
    local_50 = 0;
    local_58 = (uint64_t)a1 + 144;
    local_48 = (uint64_t)a1 + 160;
    local_4c = 1;
    local_40 = 0xffffffff;
    *(uint64_u *)local_3c = 0;
    if (a1->f0xb8_32 == 0) {
        v2 = 0;
    L_b3:
        if (v2 < 0 || v2 >= *(int32_u *)(local_48 + 24)) {
            return NULL;
        }
        v3 = (void *)(*(uint64_u *)local_58 + (int64_t)v2 * 104);
        if (*(uint32_u *)(v3 + 12) == local_24 && *(uint32_u *)(v3 + 16) == local_20 && *(uint32_u *)(v3 + 20) == (uint32_t)v1) {
            return v3;
        }
        local_40 = local_40 & ~local_4c;
    }
    sub_1402d86e0(&local_50);
    v2 = *(uint32_u *)local_3c;
    goto L_b3;
}
