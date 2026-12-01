/* class_141dfd2b0::vf87 @ 0x140cf1ad0
 * name: class_141dfd2b0::vf87 (vtable); C name class_141dfd2b0__vf87
 * 304 bytes, 21 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf1afc sub_14038f5c0
 *   0x140cf1b0e class_141dfda58::class_141dfda58
 *   0x140cf1b1e sub_140cece30
 *   0x140cf1b6c memmove (import)
 *   0x140cf1b80 sub_1402d7bd0
 *   0x140cf1ba6 sub_140324c10
 *   0x140cf1bde sub_140cfb430
 * tail calls:
 *   sub_140cf2790
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250b8e4 g_14250b8e4 read|write 4
 *   0x14250b8e8 g_14250b8e8 read|write 8
 * class: class_141dfd2b0 (slot 87, introduced)
 * vtable slots:
 *   slot 87 of 0x141dfd2b0 vtable_141dfd2b0 [code]
 * interface:
 *   signature: void class_141dfd2b0__vf87(i64 a0@rcx (unused), i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfda58; /* likely: a class, its layout is in types.h */

struct s_140cf1ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf1ad0_32) == 88, "");

struct s_140cf1ad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140cf1ad0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf1ad0_33) == 128, "");

struct s_140cf1ad0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf1ad0_34) == 316, "");

// 0x140cf1ad0 class_141dfd2b0__vf87 (304 bytes)
// likely: that there is no result (heuristic)
void class_141dfd2b0__vf87(uint64_t a1, int32_t a2)
{
    struct class_141dfda58 *v1;
    struct s_140cf1ad0_32 *v2;
    int32_t v3, v4, v8;
    uint64_t v5, v6, v7;
    int64_t v9;
    struct s_140cf1ad0_34 *v10;

    if (*(uint32_u *)&g_14250b8e4 == 0) {
        v1 = *(ptr_u *)&g_14250b8e8;
        if (v1 == NULL) {
            v1 = (struct class_141dfda58 *)sub_14038f5c0(832) /* likely */;
            if (v1 != NULL) {
                v1 = (struct class_141dfda58 *)class_141dfda58__ctor(v1);
            }
            *(ptr_u *)&g_14250b8e8 = v1;
        }
        sub_140cece30(v1);
        *(uint32_u *)&g_14250b8e4 = 1;
    }
    v2 = *(ptr_u *)&g_14250b8e8;
    if (a2 >= 0) {
        v3 = v2->f0x50_32;
        if (a2 < v3) {
            v4 = ~a2 + v3;
            if (v4 != 0) {
                v5 = v2->f0x48_64;
                memmove(v5 + (int64_t)a2 * 24, v5 + (int64_t)(a2 + 1) * 24, (int64_t)v4 * 24, v5) /* likely */;
            }
            v2->f0x50_32 = v2->f0x50_32 - 1;
            v6 = sub_1402d7bd0(v2->f0x50_32, v2->f0x54_32, 24);
            if ((uint32_t)v6 != v2->f0x54_32) {
                v2->f0x54_32 = v6;
                v7 = v2->f0x48_64;
                if (v7 != 0 || (int32_t)v6 >= 1) {
                    v2->f0x48_64 = sub_140324c10(v7, (uint32_t)(v6 * 3) << 3, 8) /* likely */;
                }
            }
        }
    }
    v8 = v2->f0x30_32 - 1;
    if (v8 < 0) {
        sub_140cf2790(v2); return;
    }
    v9 = v8;
    do {
        v10 = *(ptr_u *)(*(uint64_u *)(v2->f0x28_64 + (v9 << 3)) + 120);
        if (v10 != NULL && v10->f0x138_32 == (uint32_t)a2) {
            sub_140cfb430(v10, 1);
        }
        v9 = v9 - 1;
    } while (v9 > -1);
    sub_140cf2790(v2); return;
}
