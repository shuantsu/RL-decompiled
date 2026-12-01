/* sub_140f783c0 @ 0x140f783c0
 * 694 bytes, 33 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f783fa sub_140f77e40
 *   0x140f7843c sub_14038f5c0
 *   0x140f7846f sub_14038f5c0
 *   0x140f784a8 sub_14038f5c0
 *   0x140f784da sub_14038f5c0
 *   0x140f7850b sub_14038f5c0
 *   0x140f7854e sub_140f7ab80
 *   0x140f785a2 sub_14038f5c0
 *   0x140f785d9 sub_14038f5c0
 *   0x140f7863c sub_140f7ab80
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ef1180 g_141ef1180 stored
 *   0x141ef1190 g_141ef1190 stored
 *   0x141ef11a0 g_141ef11a0 stored
 *   0x141ef11a8 g_141ef11a8 stored
 * interface:
 *   signature: void sub_140f783c0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f77e40_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140f783c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f783c0_34 * */
    uint64_t f0x8_64; /* struct s_140f783c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f783c0_0) == 16, "");

struct s_140f783c0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64; /* struct s_140f783c0_32 * */
            uint64_t f0x18_64; /* struct s_140f783c0_32 * */
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64; /* struct s_140f783c0_33 * */
            uint32_t f0x30_32;
            uint32_t f0x34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[16];
            uint64_t f0x20_64; /* struct s_140f783c0_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f783c0_32) == 56, "");

struct s_140f783c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct class_3352 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_140f783c0_32 * */
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f783c0_33) == 48, "");

struct class_141ef1180; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct class_141ef1190; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64 */

struct s_140f783c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f783c0_34) == 40, "");

// 0x140f783c0 sub_140f783c0 (694 bytes)
// likely: that there is no result (heuristic)
void sub_140f783c0(struct s_140f783c0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_140f783c0_32 *v1, *v4, *v7, *v10, *v11;
    uint32_t v2, v3, v5, v9;
    struct s_140f783c0_33 *v6, *v12;
    uint64_t v8, v15, v16, v17;
    struct class_141ef1180 *v13;
    struct class_141ef1190 *v14;

    v1 = (struct s_140f783c0_32 *)a1->f0x8_64;
    if (v1->f0x8_32 == 6) {
        v2 = v1->f0x24_32;
        if (v2 != 1) {
            v3 = v2 - 1;
            v1->f0x24_32 = v3;
            sub_140f77e40(a1, *(uint8_t *)(v1->f0x28_64 + v3));
        }
    }
    v4 = (struct s_140f783c0_32 *)a1->f0x8_64;
    v5 = v4->f0x8_32;
    if (v5 == 9 || v5 == 14) {
        v4 = (struct s_140f783c0_32 *)v4->f0x20_64;
    }
    if (a2 != 0 || a3 != 1) {
        v6 = (struct s_140f783c0_33 *)sub_14038f5c0(40) /* likely */;
        if (v6 != NULL) {
            v6->f0x8_64 = 19;
            v6->f0x10_64 = 0;
            v6->f0x18_64 = 0;
            v6->f0x0_64 = (uint64_t)&g_141ef1190;
            v6->f0x20_64 = 0;
        }
        v7 = (struct s_140f783c0_32 *)sub_14038f5c0(56) /* likely */;
        if (v7 != NULL) {
            v8 = a1->f0x0_64 + 36;
            v9 = *(uint32_u *)v8;
            *(uint32_u *)v8 = v9 + 1;
            v7->f0x8_32 = 18;
            v7->f0xc_32 = (uint32_t)a4 << 1;
            v7->f0x10_64 = 0;
            v7->f0x18_64 = 0;
            v7->f0x0_64 = (uint64_t)&g_141ef11a8;
            v7->f0x20_32 = a2;
            v7->f0x24_32 = a3;
            v7->f0x28_64 = (uint64_t)v6;
            v7->f0x30_32 = v9;
            v7->f0x34_32 = 0xffffffff;
        }
        v6->f0x20_64 = (uint64_t)v7;
        sub_140f7ab80(a1, v6);
        *(ptr_u *)(v4->f0x18_64 + 16) = v7;
        v7->f0x18_64 = v4->f0x18_64;
        v4->f0x18_64 = (uint64_t)v7;
        v7->f0x10_64 = (uint64_t)v4;
    } else {
        v10 = (struct s_140f783c0_32 *)sub_14038f5c0(32) /* likely */;
        if (v10 != NULL) {
            v10->f0x8_64 = 17;
            v10->f0x10_64 = 0;
            v10->f0x18_64 = 0;
            v10->f0x0_64 = (uint64_t)&g_141ef1180;
        }
        v11 = (struct s_140f783c0_32 *)sub_14038f5c0(48) /* likely */;
        if (v11 != NULL) {
            v11->f0x8_64 = 16;
            v11->f0x10_64 = 0;
            v11->f0x18_64 = 0;
            v11->f0x0_64 = (uint64_t)&g_141ef11a0;
            v11->f0x20_64 = (uint64_t)v10;
            v11->f0x28_64 = 0;
        }
        v12 = (struct s_140f783c0_33 *)sub_14038f5c0(48) /* likely */;
        if (v12 != NULL) {
            v12->f0x8_64 = 16;
            v12->f0x10_64 = 0;
            v12->f0x18_64 = 0;
            v12->f0x0_64 = (uint64_t)&g_141ef11a0;
            v12->f0x20_64 = (uint64_t)v10;
            v12->f0x28_64 = 0;
        }
        v13 = (struct class_141ef1180 *)sub_14038f5c0(32) /* likely */;
        if (v13 != NULL) {
            v13->f0x8_64 = 8;
            v13->vt = (void *)&g_141ef1180;
            v13->f0x10_64 = 0;
            v13->f0x18_64 = 0;
        }
        v14 = (struct class_141ef1190 *)sub_14038f5c0(40) /* likely */;
        if (v14 != NULL) {
            v14->f0x8_64 = 9;
            v14->vt = (void *)&g_141ef1190;
            v14->f0x20_64 = (uint64_t)v13;
        }
        v12->f0x10_64 = (uint64_t)v13;
        v13->f0x18_64 = (uint64_t)v12;
        v13->f0x10_64 = (uint64_t)v14;
        v14->f0x18_64 = (uint64_t)v13;
        v14->f0x10_64 = (uint64_t)v10;
        v11->f0x28_64 = (uint64_t)v12;
        sub_140f7ab80(a1, v10);
        *(ptr_u *)(v4->f0x18_64 + 16) = v11;
        v11->f0x18_64 = v4->f0x18_64;
        v4->f0x18_64 = (uint64_t)v11;
        v11->f0x10_64 = (uint64_t)v4;
        if (a4 == 0) {
            v15 = v4->f0x18_64;
            v16 = v12->f0x10_64 + 24;
            v4->f0x18_64 = *(uint64_u *)v16;
            *(uint64_u *)v16 = v15;
            v17 = v11->f0x10_64;
            v11->f0x10_64 = v12->f0x10_64;
            v12->f0x10_64 = v17;
        }
    }
    return;
}
