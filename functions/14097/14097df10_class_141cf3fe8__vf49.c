/* class_141cf3fe8::vf49 @ 0x14097df10
 * name: class_141cf3fe8::vf49 (vtable); C name class_141cf3fe8__vf49
 * 427 bytes, 26 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097df9c (indirect)
 *   0x14097dff9 (indirect)
 *   0x14097e00d sub_1402f1f50
 *   0x14097e041 sub_1403b1610
 *   0x14097e04e sub_1403c4d50
 *   0x14097e06f (indirect)
 *   0x14097e082 sub_140324820
 *   0x14097e09c sub_1403b3460
 * structure: 13 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141cf3fe8 (slot 49, overrides sub_1403b3460) [likely]
 * vtable slots:
 *   slot 49 of 0x141cf3fe8 vtable_141cf3fe8 [code]
 * interface:
 *   signature: i32@rax class_141cf3fe8__vf49(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b3460_0; /* likely: accessed elsewhere (types.h) */

struct class_141cf3fe8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0xe0_64 */

struct s_14097df10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_14097df10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097df10_32) == 88, "");

struct s_14097df10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_14097df10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097df10_33) == 144, "");

struct s_14097df10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14097df10_35 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_14097df10_34 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097df10_34) == 156, "");

struct s_14097df10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097df10_35) == 492, "");

struct s_14097df10_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097df10_36) == 72, "");

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_14097df10_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097df10_37) == 12, "");

// 0x14097df10 class_141cf3fe8__vf49 (427 bytes)
// likely: the result (heuristic)
int32_t class_141cf3fe8__vf49(struct class_141cf3fe8 *this, void *a2, struct s_1403b3460_0 *a3, uint8_t a4)
{
    struct s_14097df10_32 *v1, *v5, *v7;
    uint64_t v2, v8, v10, v11, v12;
    struct s_14097df10_33 *v3;
    struct s_14097df10_34 *v4;
    struct s_14097df10_36 *v6;
    struct s_14097df10_37 *v9;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14097df10_32 *)this->f0xe0_64;
    if (v1 == NULL) {
        v2 = sub_1403b3460(this, a2, a3, a4);
        return v2;
    }
    if (v1->f0x40_64 != this->f0x40_64) {
        v2 = sub_1403b3460(this, a2, a3, a4);
        return v2;
    }
    v3 = (struct s_14097df10_33 *)v1->f0x50_64;
    local_48 = (uint64_t)v3;
    local_38 = 1;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_14097df10_34 *)v3->f0x88_64;
        for (;;) {
            while (v4 != NULL) {
                if ((*(uint32_u *)(v4->f0x50_64 + 488) & 0x10000) != 0) goto break_b11;
                v4 = (struct s_14097df10_34 *)v4->f0x60_64;
            }
            v3 = (struct s_14097df10_33 *)VCALL(v3, 82)(v3) /* likely */;
            if (v3 == NULL) break;
            v4 = (struct s_14097df10_34 *)v3->f0x88_64;
        }
    }
break_b11:
    local_48 = (uint64_t)v3;
    while (v4 != NULL) {
        v5 = (struct s_14097df10_32 *)this->f0xe0_64;
        v6 = *(ptr_u *)((void *)v5 + (int32_t)v4->f0x98_32);
        if (v6 != NULL && v6->f0x40_64 == this->f0x40_64) {
            VCALL(v6, 49)(v6, 0, v5, 0) /* likely */;
        }
        local_40 = v4->f0x60_64;
        sub_1402f1f50(&local_48);
        v4 = (struct s_14097df10_34 *)local_40;
    }
    v7 = (struct s_14097df10_32 *)this->f0xe0_64;
    v8 = *(uint64_u *)(v7->f0x0_64 + 392);
    shadow_0 = 0;
    v9 = (struct s_14097df10_37 *)sub_1403c4d50(sub_1403b1610(&shadow_0, this, v7->f0x50_64, 0), &local_48);
    if (v9->f0x8_32 == 0) {
        v10 = (uint64_t)&g_141a682c0;
    } else {
        v10 = v9->f0x0_64;
    }
    v11 = ((fn_t)v8)(v7, v10, this, 0) /* likely */;
    local_40 = 0;
    v12 = local_48;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    if ((uint32_t)v11 == 0) {
        return 0;
    }
    v2 = sub_1403b3460(this, a2, a3, a4);
    return v2;
}
