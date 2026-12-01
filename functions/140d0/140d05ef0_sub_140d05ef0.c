/* sub_140d05ef0 @ 0x140d05ef0
 * 317 bytes, 5 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d05f3f (indirect)
 *   0x140d05f6a (indirect)
 *   0x140d06006 (indirect)
 *   0x140d06013 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d05ef0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d05ef0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d05ef0_1) == 48, "");

struct s_140d05ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d05ef0_0) == 136, "");

// 0x140d05ef0 sub_140d05ef0 (317 bytes)
// likely: that there is no result (heuristic)
void sub_140d05ef0(struct s_140d05ef0_0 *a1, struct s_140d05ef0_1 *a2)
{
    void *v1, *v4, *v5, *v8;
    uint64_t v2, v3, v6, v9;
    uint32_t v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &local_88) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    if ((uint8_t)(a1->f0x78_32 & 0x8f) == 10) {
        v7 = local_78;
        v8 = (void *)a1->f0x70_64;
        v9 = a1->f0x80_64;
        local_48 = local_88;
        v10 = local_68;
        local_44 = v7;
        v11 = local_58;
        local_40 = v10;
        v12 = local_84;
        local_3c = v11;
        v13 = local_74;
        local_38 = v12;
        v14 = local_64;
        local_34 = v13;
        v15 = local_54;
        local_30 = v14;
        v16 = local_80;
        local_2c = v15;
        v17 = local_70;
        local_28 = v16;
        v18 = local_60;
        local_24 = v17;
        v19 = local_50;
        local_20 = v18;
        local_1c = v19;
        VCALL(v8, 30)(v8, v9, &local_48) /* likely */;
    }
    return;
}
