/* sub_1415aa720 @ 0x1415aa720
 * 175 bytes, 14 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415aa747 (indirect)
 *   0x1415aa77c sub_141622a80
 *   0x1415aa79d sub_141543270
 *   0x1415aa7c5 sub_141543270
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142532f20 g_142532f20 read 8
 *   0x142532f28 g_142532f28 read 4
 * interface:
 *   signature: void sub_1415aa720(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415aa720_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aa720_2) == 24, "");

struct s_1415aa720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aa720_32) == 177, "");

struct s_1415aa720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aa720_33) == 36, "");

struct s_1415aa720_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aa720_34) == 36, "");

// 0x1415aa720 sub_1415aa720 (175 bytes)
// likely: that there is no result (heuristic)
void sub_1415aa720(uint64_t a1, uint64_t a2, struct s_1415aa720_2 *a3, uint64_t a4)
{
    uint64_t v1;
    void *v2;
    struct s_1415aa720_33 *v3;
    bool v4;
    uint32_t v5, v7;
    struct s_1415aa720_34 *v6;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = *(int32_u *)&g_142532f28 + a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    ((fn_t)*(uint64_u *)&g_142532f20)(v1, &local_18) /* likely */;
    if (*(uint8_t *)(local_28 + 176) == 0) {
        v2 = (void *)local_20;
        v3 = (struct s_1415aa720_33 *)local_18;
        v4 = v3 == NULL;
        if (!v4) {
            v3->f0x20_32 = v3->f0x20_32 + 1;
            v3->f0x20_32 = v3->f0x20_32 & 0x8fbfffff;
        }
        sub_141622a80(v2, v3);
        if (!v4 && ((uint8_t)(uint64_t)v3 & 1) == 0) {
            v5 = v3->f0x20_32;
            if ((v5 & 0x3fffff) != 0) {
                v3->f0x20_32 = v5 - 1;
                sub_141543270(v3);
            }
        }
    }
    v6 = (struct s_1415aa720_34 *)local_18;
    if (v6 != NULL && ((uint8_t)(uint64_t)v6 & 1) == 0) {
        v7 = v6->f0x20_32;
        if ((v7 & 0x3fffff) != 0) {
            v6->f0x20_32 = v7 - 1;
            sub_141543270(v6);
        }
    }
    return;
}
