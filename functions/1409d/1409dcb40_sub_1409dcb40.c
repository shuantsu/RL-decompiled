/* sub_1409dcb40 @ 0x1409dcb40
 * 542 bytes, 34 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409dcb83 sub_1402d7bd0
 *   0x1409dcbaa sub_140324c10
 *   0x1409dccff memmove (import)
 *   0x1409dcd1c sub_1402d7bd0
 *   0x1409dcd4b sub_140324c10
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d094e0 slot 83, class_141e71590 slot 83
 * vtable slots:
 *   slot 83 of 0x141d094e0 vtable_141d094e0 [code]
 *   slot 83 of 0x141e71590 vtable_141e71590 [code]
 * interface:
 *   signature: i32@rax sub_1409dcb40(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30 (unused), i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409dcb40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64; /* pointer */
    uint32_t f0x1c8_32;
    uint32_t f0x1cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dcb40_0) == 464, "");

struct s_1409dcb40_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dcb40_32) == 24, "");

// 0x1409dcb40 sub_1409dcb40 (542 bytes)
// likely: the result (heuristic)
int32_t sub_1409dcb40(struct s_1409dcb40_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v7, v13, v14, v15, v19, v20, v21;
    uint32_t v2, v4, v16, v17;
    int32_t v3, v8, v10, v11, v12, v18;
    void *v5, *v6;
    struct s_1409dcb40_32 *v9;

    v1 = a5;
    v2 = a7;
    if ((uint32_t)a4 != 0) {
        v3 = a1->f0x1c8_32;
        if ((uint32_t)(a4 - 1) > 1) {
            v4 = 1;
        } else {
            v4 = 2;
        }
        if (v3 < 1) {
            return 0;
        }
        v5 = (void *)a1->f0x1c0_64;
        v6 = v5;
        v7 = 0;
        while (*(uint32_u *)v6 != a3 || *(uint32_u *)(v6 + 4) != v2) {
            v8 = (uint32_t)v7 + 1;
            if (v8 >= (int32_t)a1->f0x1c8_32) {
                return 0;
            }
            v6 = v6 + 24;
            v7 = (uint32_t)v8;
        }
        v9 = v5 + (int64_t)(int32_t)v7 * 24;
    } else {
        v10 = a1->f0x1c8_32;
        v11 = a1->f0x1cc_32;
        v12 = v10 + 1;
        a1->f0x1c8_32 = v12;
        if (v12 > v11) {
            v13 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v11, 24);
            a1->f0x1cc_32 = v13;
            v14 = a1->f0x1c0_64;
            if (v14 != 0 || (int32_t)v13 >= 1) {
                a1->f0x1c0_64 = sub_140324c10(v14, (uint32_t)(v13 * 3) << 3, 8) /* likely */;
            }
        }
        v9 = (struct s_1409dcb40_32 *)(a1->f0x1c0_64 + (int64_t)v10 * 24);
        *(uint32_u *)v9 = a3;
        *(uint32_u *)((void *)v9 + 4) = v2;
        v9->f0x10_8 = 0;
        v4 = 0;
        v7 = v10;
    }
    if (v9 == NULL) {
        return 0;
    }
    v9->f0x8_64 = v1;
    v9->f0x10_8 = v4;
    if (v4 <= 1) {
        v9->f0x14_32 = v9->f0x14_32 & 0xfffffffe;
    }
    if ((v9->f0x14_8 & 1) == 0) {
        if ((uint32_t)v7 <= 4 && v2 <= 1) {
            v15 = (uint64_t)a1 + (v2 != 0 ? (uint32_t)668 : 608) + (int64_t)(int32_t)v7 * 12;
            *(uint32_u *)v15 = v1;
            *(uint32_u *)(v15 + 4) = (uint32_t)(v1 >> 32);
            if (v4 != 1) {
                v16 = 0x3f800000;
            } else {
                v16 = 0;
            }
            *(uint32_u *)(v15 + 8) = v16;
        }
    }
    v17 = v9->f0x14_32 & 1;
    if (v4 != 1) {
        return v17;
    }
    v18 = ~(uint32_t)v7 + a1->f0x1c8_32;
    if (v18 != 0) {
        v19 = a1->f0x1c0_64;
        memmove(v19 + (int64_t)(int32_t)v7 * 24, v19 + (int64_t)(int32_t)(v7 + 1) * 24, (int64_t)v18 * 24, v19) /* likely */;
    }
    a1->f0x1c8_32 = a1->f0x1c8_32 - 1;
    v20 = sub_1402d7bd0(a1->f0x1c8_32, a1->f0x1cc_32, 24);
    if ((uint32_t)v20 != a1->f0x1cc_32) {
        a1->f0x1cc_32 = v20;
        v21 = a1->f0x1c0_64;
        if (v21 != 0 || (int32_t)v20 >= 1) {
            a1->f0x1c0_64 = sub_140324c10(v21, (uint32_t)(v20 * 3) << 3, 8) /* likely */;
        }
    }
    return v17;
}
