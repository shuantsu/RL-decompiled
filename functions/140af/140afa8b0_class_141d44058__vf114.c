/* class_141d44058::vf114 @ 0x140afa8b0
 * name: class_141d44058::vf114 (vtable); C name class_141d44058__vf114
 * 489 bytes, 22 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140afa8db (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fb2a8 g_1422fb2a8 addr
 * class: class_141d44058 (slot 114, introduced)
 * vtable slots:
 *   slot 114 of 0x141d44058 vtable_141d44058 [code]
 * interface:
 *   signature: void class_141d44058__vf114(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60, i64 a12@stack+0x68, i64 a13@stack+0x70)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 80 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d44058::vf78 at 0x140b07b03, through class_141d44058::vf114
 * virtual caller (likely): class_141d44058::vf79 at 0x140b0b18a, through class_141d44058::vf114
 */
struct s_140afa8b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[448];
    uint64_t f0x1c8_64; /* struct s_140afa8b0_33 * */
    uint8_t _pad_0x1d0[8];
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[12];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afa8b0_1) == 492, "");

struct class_141d44058; /* likely: a class, its layout is in types.h; fields used here: f0x71_8, f0x88_32 */

struct s_140afa8b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140afa8b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afa8b0_32) == 16, "");

struct s_140afa8b0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint8_t f0x70_8;
            uint8_t _pad_0x71[3];
            uint32_t f0x74_32;
            uint8_t _pad_0x78[184];
            uint32_t f0x130_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint32_t f0x70_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afa8b0_33) == 308, "");

// 0x140afa8b0 class_141d44058__vf114 (489 bytes)
// likely: that there is no result (heuristic)
void class_141d44058__vf114(struct class_141d44058 *this, struct s_140afa8b0_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10;
    struct s_140afa8b0_32 *v11;
    int32_t v12, v15, v17, v19, v20, v22, v27, v28, v30;
    struct s_140afa8b0_33 *v13;
    uint64_t v14, v25;
    uint32_t v16, v18, v21, v23, v26, v29, v31;
    int8_t v24;

    v1 = (void *)a14;
    v2 = (void *)a13;
    v3 = (void *)a11;
    v4 = (void *)a12;
    v5 = (void *)a10;
    v6 = (void *)a9;
    v7 = (void *)a8;
    v8 = (void *)a7;
    v9 = (void *)a6;
    v10 = (void *)a5;
    if (a2 != NULL) {
        v11 = (struct s_140afa8b0_32 *)VCALL(a2, 1)(a2) /* likely */;
        if (v11 == NULL) {
            a2 = NULL;
        } else {
            while ((void *)v11 != &g_1422fb2a8) {
                v11 = (struct s_140afa8b0_32 *)v11->f0x8_64;
                if (v11 == NULL) {
                    a2 = NULL;
                    break;
                }
            }
        }
    }
    v12 = *(uint32_u *)a4;
    v13 = (struct s_140afa8b0_33 *)a2->f0x1c8_64;
    *(uint32_u *)a4 = v12 + 96;
    *(uint64_u *)v10 = a3 + v12;
    if ((int32_t)this->f0x88_32 < 1) {
        v14 = 2;
    } else {
        v15 = *(uint32_u *)a4;
        *(uint32_u *)a4 = v15 + 12;
        *(uint64_u *)v9 = a3 + v15;
        *(uint32_u *)a4 = *(uint32_u *)a4 + (uint32_t)(((uint64_t)(this->f0x88_32 * 3) << 2) - 12);
        v16 = this->f0x88_32;
        if (v16 == 0) {
            v14 = 2;
        } else {
            v14 = v16 + 1;
        }
    }
    if (v13 != NULL) {
        if ((v13->f0x70_8 & 1) != 0) {
            v17 = *(uint32_u *)a4;
            v18 = v13->f0x74_32;
            *(uint32_u *)a4 = v17 + 4;
            *(uint64_u *)v8 = a3 + v17;
            v19 = *(uint32_u *)a4;
            *(uint32_u *)a4 = v19 + 4;
            *(uint64_u *)v7 = a3 + v19;
            v20 = *(uint32_u *)a4;
            *(uint32_u *)a4 = v20 + 12;
            *(uint64_u *)v6 = a3 + v20;
            v21 = v18 * 12;
            v22 = *(uint32_u *)a4 + v21;
            *(uint32_u *)a4 = v22;
            v23 = v13->f0x70_32;
            if (((uint8_t)v23 & 4) == 0) {
                v24 = v23;
                v25 = (uint32_t)v22;
            } else {
                *(uint32_u *)a4 = v22 + 12;
                *(uint64_u *)v5 = v22 + a3;
                *(uint32_u *)a4 = *(uint32_u *)a4 + v21;
                v24 = v13->f0x70_32;
                v25 = *(uint32_u *)a4;
            }
            v26 = v13->f0x130_32;
            v14 = (v18 + 2) * (v26 != 0 ? v26 : 1);
            if (v24 <= -1) {
                *(uint32_u *)a4 = v25 + 4;
                *(uint64_u *)v4 = (int32_t)v25 + a3;
            }
        }
    }
    if (this->f0x71_8 != 0) {
        v27 = *(uint32_u *)a4;
        *(uint32_u *)a4 = v27 + 4;
        *(uint64_u *)v3 = a3 + v27;
        *(uint32_u *)a4 = *(uint32_u *)a4 + (uint32_t)((v14 << 2) - 4);
    }
    v28 = a2->f0x1d8_32;
    if (v28 != -1) {
        v29 = *(uint32_u *)a4;
        *(uint64_u *)v2 = a3 + v28;
        *(uint32_u *)a4 = v29;
    }
    v30 = a2->f0x1e8_32;
    if (v30 != -1) {
        v31 = *(uint32_u *)a4;
        *(uint64_u *)v1 = a3 + v30;
        *(uint32_u *)a4 = v31;
    }
    return;
}
