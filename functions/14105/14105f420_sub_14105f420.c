/* sub_14105f420 @ 0x14105f420
 * 333 bytes, 16 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105f480 (indirect)
 *   0x14105f488 sub_14105fc90
 *   0x14105f499 sub_141000500
 *   0x14105f4b6 sub_14105ef50
 *   0x14105f4c1 sub_14105fc90
 *   0x14105f4e9 sub_140fabcc0
 *   0x14105f51c sub_14105fd60
 *   0x14105f557 void AK::MemoryMgr::Free(int, void*)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14105f420(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14105f420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105f420_0) == 72, "");

struct s_14105f420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14105f420_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105f420_32) == 16, "");

struct s_14105f420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14105f420_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105f420_33) == 16, "");

struct s_14105f420_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105f420_34) == 128, "");

struct s_14105ef50_3; /* likely: accessed elsewhere (types.h) */

struct s_14105f420_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[74];
    uint8_t f0x4a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105f420_35) == 75, "");

struct s_14105f420_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105f420_36) == 40, "");

struct s_140fab450_0; /* likely: accessed elsewhere (types.h) */

struct s_14105f420_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105f420_37) == 74, "");

// 0x14105f420 sub_14105f420 (333 bytes)
// likely: that there is no result (heuristic)
void sub_14105f420(struct s_14105f420_0 *a1)
{
    uint64_t v1, v10;
    struct s_14105f420_33 *v2;
    struct s_14105f420_34 *v3;
    struct s_14105ef50_3 *v4;
    uint32_t v5;
    void *v6;
    struct s_140fab450_0 *v7;
    struct s_14105f420_37 *v8;
    uint128_t v9;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[32];
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t local_28;
    uint8_t local_24[8];
    uint8_t local_1b;

    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    local_28 = 0;
    local_1b = 0;
    local_68 = (uint64_t)a1;
    local_60 = 0xffffffff;
    local_5c = 0x7f7fffff;
    *(uint64_u *)local_24 = 0x42c80000;
    a1->f0x28_32 = 0;
    a1->f0x38_32 = 0;
    v1 = a1->f0x40_64;
    if (v1 != 0) {
        ((fn_t)v1)(a1->f0x8_64, &local_68) /* likely */;
    }
    sub_14105fc90(&local_68, 1);
    v2 = *(ptr_u *)(local_68 + 8);
    v3 = (struct s_14105f420_34 *)v2->f0x8_64;
    v4 = (struct s_14105ef50_3 *)sub_141000500(v2);
    if (*(uint8_t *)(local_68 + 74) != 0) {
        sub_14105ef50(&local_68, v3, local_58, v4);
    }
    sub_14105fc90(&local_68, 1);
    v5 = local_60;
    if (v5 != -1) {
        v6 = (void *)((uint64_t)v5 * 136 + *(uint64_u *)(local_68 + 32));
        v7 = (struct s_140fab450_0 *)sub_140fabcc0(*(uint64_u *)(v6 + 112));
        if (v7 != NULL) {
            v8 = (struct s_14105f420_37 *)local_68;
            if (v8->f0x48_16 != 0) {
                if (local_1b == 0) {
                    v9 = 0;
                } else {
                    v9 = *(uint32_u *)local_24;
                }
                sub_14105fd60(v8, v6, v7, v9, *(uint32_u *)&local_24[4]);
            }
        }
    }
    v3->f0x7c_32 = v3->f0x7c_32 & 0xfffffffe;
    v10 = local_38;
    if (v10 != 0) {
        *(uint32_u *)local_30 = 0;
        if ((uint64_t)local_58 != v10) {
            AK__MemoryMgr__Free(4) /* likely */;
        }
    }
    return;
}
