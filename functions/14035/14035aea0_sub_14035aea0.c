/* sub_14035aea0 @ 0x14035aea0
 * 327 bytes, 9 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035af00 (indirect)
 *   0x14035af2b (indirect)
 *   0x14035af56 (indirect)
 *   0x14035af71 (indirect)
 *   0x14035af95 sub_140396550
 *   0x14035afaf sub_140324820
 *   0x14035afc8 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b60db0 u"Assertion failed, line %i"
 * globals:
 *   0x1423b8ec8 GDebugger read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_14035aea0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035aea0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14035aea0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035aea0_1) == 48, "");

struct s_14035aea0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[1];
            uint8_t f0x2_8;
            uint8_t f0x3_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035aea0_32) == 4, "");

// 0x14035aea0 sub_14035aea0 (327 bytes)
// likely: that there is no result (heuristic)
void sub_14035aea0(uint64_t a1, struct s_14035aea0_1 *a2, void *a3)
{
    struct s_14035aea0_32 *v1, *v5, *v7;
    uint16_t v2;
    uint8_t v3;
    uint64_t v4, v6, v8, v10, v11;
    void *v9;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_14035aea0_32 *)a2->f0x28_64;
    v2 = v1->f0x0_16;
    a2->f0x28_64 = (uint64_t)&v1->f0x2_8;
    v3 = v1->f0x2_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x3_8;
    shadow_1 = 0;
    v4 = v1->f0x3_8;
    a2->f0x28_64 = (uint64_t)v1 + 4;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_28 = 0;
    local_20 = 0;
    v5 = (struct s_14035aea0_32 *)a2->f0x28_64;
    v6 = v5->f0x0_8;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    local_38 = 0;
    local_30 = 0;
    v7 = (struct s_14035aea0_32 *)a2->f0x28_64;
    v8 = v7->f0x0_8;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    if (shadow_1 == 0) {
        v9 = *(ptr_u *)&GDebugger;
        if (v9 == NULL) {
            sub_140396550(a2, v3 != 0 ? (uint32_t)761 : 769, u"Assertion failed, line %i", v2) /* likely */;
        } else if ((uint32_t)VCALL(v9, 5)(v9, v2) /* likely */ == 0) {
            sub_140396550(a2, v3 != 0 ? (uint32_t)761 : 769, u"Assertion failed, line %i", v2) /* likely */;
        }
    }
    *(uint32_u *)a3 = shadow_1;
    local_30 = 0;
    v10 = local_38;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        local_38 = 0;
    }
    local_20 = 0;
    v11 = local_28;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return;
}
