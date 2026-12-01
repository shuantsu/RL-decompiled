/* sub_141509cf0 @ 0x141509cf0
 * 220 bytes, 11 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141509d51 (indirect)
 *   0x141509d7c sub_14151f780
 *   0x141509dad sub_14151f780
 *   0x141509dbe sub_1414e77a0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a6a0 g_14201a6a0 stored
 * interface:
 *   signature: void sub_141509cf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141509cf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509cf0_0) == 16, "");

struct s_141509cf0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509cf0_3) == 16, "");

struct s_141509cf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509cf0_32) == 28, "");

struct s_141509cf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509cf0_33) == 28, "");

// 0x141509cf0 sub_141509cf0 (220 bytes)
// likely: that there is no result (heuristic)
void sub_141509cf0(struct s_141509cf0_0 *a1, uint64_t a2, uint64_t a3, struct s_141509cf0_3 *a4)
{
    uint32_t v1, v2, v8, v10;
    void *v3;
    uint64_t v4;
    uint8_t v5, v6;
    struct s_141509cf0_32 *v7;
    struct s_141509cf0_33 *v9;
    uint8_t local_68;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[16];
    uint8_t local_20;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    local_38 = a3;
    local_40 = (uint64_t)&local_68;
    v3 = (void *)a4->f0x0_64;
    v4 = a4->f0x8_64;
    local_18 = a2;
    local_68 = 0;
    local_48 = (uint64_t)&g_14201a6a0;
    local_20 = 0;
    *(uint128_u *)local_30 = 0;
    local_10 = v1;
    local_c = v2;
    VCALL(v3, 10)(v3, &local_48, v4, 0) /* likely */;
    v5 = local_20;
    local_48 = (uint64_t)&g_14201a6a0;
    if ((v5 & 2) != 0) {
        v6 = v5;
    } else {
        v7 = *(ptr_u *)local_30;
        if (v7 == NULL) {
            v6 = v5;
        } else {
            v8 = v7->f0x18_32;
            if ((v8 & 0x3ffffff) == 0) {
                v6 = v5;
            } else {
                v7->f0x18_32 = v8 - 1;
                sub_14151f780(v7);
                v6 = local_20;
            }
        }
    }
    *(uint64_u *)local_30 = 0;
    if ((v6 & 1) == 0) {
        v9 = *(ptr_u *)&local_30[8];
        if (v9 != NULL) {
            v10 = v9->f0x18_32;
            if ((v10 & 0x3ffffff) != 0) {
                v9->f0x18_32 = v10 - 1;
                sub_14151f780(v9);
            }
        }
    }
    if (local_68 >= 5) {
        sub_1414e77a0(&local_68);
    }
    return;
}
