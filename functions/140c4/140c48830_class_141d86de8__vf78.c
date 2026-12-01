/* class_141d86de8::vf78 @ 0x140c48830
 * name: class_141d86de8::vf78 (vtable); C name class_141d86de8__vf78
 * 629 bytes, 22 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c488a9 sub_140324c10
 *   0x140c488d0 sub_1402d7bd0
 *   0x140c488ef sub_140324c10
 *   0x140c48924 lstrlenW (import)
 *   0x140c48948 sub_14038f5c0
 *   0x140c48958 memset (import)
 *   0x140c4897e WideCharToMultiByte (import)
 *   0x140c489a1 memcpy (import)
 *   0x140c489bf sub_14038f780
 *   0x140c48a18 sub_1402d3fe0
 *   0x140c48a48 (indirect)
 *   0x140c48a5f sub_140324820
 *   0x140c48a7a sub_140324820
 *   0x140c48a8c __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d86de8 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141d86de8 vtable_141d86de8 [code]
 * interface:
 *   signature: void class_141d86de8__vf78(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c48830_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c48830_3) == 66, "");

struct s_140c48830_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c48830_2) == 12, "");

struct class_141d86de8; /* likely: a class, its layout is in types.h */

// 0x140c48830 class_141d86de8__vf78 (629 bytes)
// likely: that there is no result (heuristic)
void class_141d86de8__vf78(struct class_141d86de8 *this, uint8_t a2, struct s_140c48830_2 *a3, struct s_140c48830_3 *a4)
{
    uint32_t v1, v3, v12;
    int32_t v2, v6, v7;
    int64_t v4;
    uint64_t v5, v8, v9, v11, v14, v15, v16;
    uint8_t v10;
    void *v13;
    uint8_t local_158;
    uint64_t local_150;
    uint8_t local_148[8];
    uint64_t local_140;
    uint64_t local_138;
    uint128_t local_130;
    uint128_t local_120;
    uint8_t local_110[16];
    uint8_t local_100[16];
    uint64_t local_f0;
    uint32_t local_e8;
    uint8_t local_e4[132];
    uint64_t local_60;

    local_158 = a2;
    local_140 = (uint64_t)this;
    local_f0 = (uint64_t)a4;
    local_150 = 0;
    *(uint32_u *)&local_148[4] = 0;
    v1 = a3->f0x8_32;
    v2 = v1 == 0 ? 0 : v1 - 1;
    *(uint32_u *)local_148 = 0;
    if (v2 == 0) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
    } else {
        *(uint32_u *)&local_148[4] = v2;
        if (v2 < 1) {
            v3 = 0;
            v4 = (uint32_t)v2;
            v5 = 0;
        } else {
            v5 = sub_140324c10(0, (uint32_t)v2, 8) /* likely */;
            local_150 = v5;
            v3 = *(uint32_u *)local_148;
            v4 = *(uint32_u *)&local_148[4];
        }
    }
    v6 = v3 + v2;
    *(uint32_u *)local_148 = v6;
    if (v6 > (int32_t)v4) {
        v7 = (uint32_t)sub_1402d7bd0((uint32_t)v6, v4, 1);
        *(uint32_u *)&local_148[4] = v7;
        v5 = local_150;
        if (v5 != 0 || v7 >= 1) {
            v5 = sub_140324c10(v5, (uint32_t)v7, 8) /* likely */;
            local_150 = v5;
        }
    }
    local_e8 = 0;
    if (a3->f0x8_32 == 0) {
        v8 = (uint64_t)&g_141a682c0;
    } else {
        v8 = a3->f0x0_64;
        if (v8 == 0) {
            local_60 = 0;
            v9 = 0;
            v10 = a2;
            goto L_b14;
        }
    }
    v11 = lstrlenW(v8) /* likely */;
    v12 = (v11 << 1) + 2;
    if (v12 < 129) {
        v9 = (uint64_t)local_e4;
    } else {
        v9 = sub_14038f5c0(v12) /* likely */;
    }
    memset(v9, 0, v12) /* likely */;
    WideCharToMultiByte(local_e8, 0, v8, (uint32_t)v11, v9, v12, 0, 0) /* likely */;
    local_60 = v9;
    v5 = local_150;
    this = (struct class_141d86de8 *)local_140;
    v10 = local_158;
L_b14:
    memcpy(v5, v9, (int64_t)v2) /* likely */;
    v13 = (void *)local_60;
    if (v13 != NULL) {
        *(uint8_t *)v13 = 0;
        if (local_60 != (uint64_t)local_e4) {
            sub_14038f780();
        }
    }
    v14 = (uint64_t)this->vt->vf80;
    local_140 = (uint64_t)&local_138;
    *(uint128_u *)local_110 = 0;
    *(uint128_u *)local_100 = 0;
    local_138 = a4->f0x0_64;
    local_130 = *(uint128_u *)((void *)a4 + 8);
    local_120 = *(uint128_u *)((void *)a4 + 24);
    *(uint64_u *)local_110 = a4->f0x28_64;
    sub_1402d3fe0(&local_110[8], (void *)a4 + 48);
    *(uint8_t *)&local_100[8] = a4->f0x40_8;
    *(uint8_t *)&local_100[9] = a4->f0x41_8;
    ((fn_t)v14)(this, 1, v10, &local_150, &local_138) /* likely */;
    *(uint64_u *)local_148 = 0;
    v15 = local_150;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        local_150 = 0;
    }
    a4->f0x38_64 = 0;
    v16 = a4->f0x30_64;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        a4->f0x30_64 = 0;
    }
    return;
}
