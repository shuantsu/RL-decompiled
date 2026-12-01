/* class_141d44058::vf115 @ 0x140afa700
 * name: class_141d44058::vf115 (vtable); C name class_141d44058__vf115
 * 428 bytes, 19 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140afa730 (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fb2a8 g_1422fb2a8 addr
 * class: class_141d44058 (slot 115, introduced)
 * vtable slots:
 *   slot 115 of 0x141d44058 vtable_141d44058 [code]
 * interface:
 *   signature: void class_141d44058__vf115(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60, i64 a12@stack+0x68)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 72 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140afa700_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[448];
    uint64_t f0x1c8_64; /* struct s_140afa700_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afa700_1) == 464, "");

struct class_141d44058; /* likely: a class, its layout is in types.h; fields used here: f0x71_8, f0x88_32 */

struct s_140afa700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140afa700_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afa700_32) == 16, "");

struct s_140afa700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[3];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[184];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afa700_33) == 308, "");

// 0x140afa700 class_141d44058__vf115 (428 bytes)
// likely: that there is no result (heuristic)
void class_141d44058__vf115(struct class_141d44058 *this, struct s_140afa700_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9;
    struct s_140afa700_32 *v10;
    struct s_140afa700_33 *v11;
    uint32_t v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = (void *)a5;
    v2 = (void *)a13;
    v3 = (void *)a12;
    v4 = (void *)a11;
    v5 = (void *)a6;
    v6 = (void *)a10;
    v7 = (void *)a9;
    v8 = (void *)a8;
    v9 = (void *)a7;
    if (a2 != NULL) {
        v10 = (struct s_140afa700_32 *)VCALL(a2, 1)(a2) /* likely */;
        if (v10 == NULL) {
            a2 = NULL;
        } else {
            while ((void *)v10 != &g_1422fb2a8) {
                v10 = (struct s_140afa700_32 *)v10->f0x8_64;
                if (v10 == NULL) {
                    a2 = NULL;
                    break;
                }
            }
        }
    }
    v11 = (struct s_140afa700_33 *)a2->f0x1c8_64;
    *(uint32_u *)v9 = 0xffffffff;
    *(uint32_u *)v8 = 0xffffffff;
    *(uint32_u *)v7 = 0xffffffff;
    *(uint32_u *)v6 = 0xffffffff;
    *(uint32_u *)v5 = 0xffffffff;
    *(uint32_u *)v4 = 2;
    *(uint32_u *)v3 = 0xffffffff;
    *(uint32_u *)v2 = 0xffffffff;
    *(uint32_u *)v1 = *(uint32_u *)a4;
    if ((int32_t)this->f0x88_32 < 1) {
        v12 = 96;
    } else {
        *(uint32_u *)v5 = *(uint32_u *)a4 + 96;
        v13 = this->f0x88_32;
        if (v13 == 0) {
            v14 = 2;
        } else {
            v14 = v13 + 1;
        }
        *(uint32_u *)v4 = v14;
        v12 = (v13 + 8) * 12;
    }
    if (v11 != NULL) {
        if ((v11->f0x70_8 & 1) != 0) {
            v15 = v11->f0x74_32;
            *(uint32_u *)v9 = *(uint32_u *)a4 + v12;
            v16 = v12 + 8;
            *(uint32_u *)v8 = *(uint32_u *)a4 + (v12 + 4);
            *(uint32_u *)v7 = *(uint32_u *)a4 + v16;
            v17 = (v15 + 1) * 12;
            v18 = v16 + v17;
            if ((v11->f0x70_8 & 4) == 0) {
                v12 = v18;
            } else {
                *(uint32_u *)v6 = *(uint32_u *)a4 + v18;
                v12 = v18 + v17;
            }
            v19 = v11->f0x130_32;
            *(uint32_u *)v4 = (v15 + 2) * (v19 != 0 ? v19 : 1);
            if ((int8_t)v11->f0x70_8 <= -1) {
                *(uint32_u *)v2 = *(uint32_u *)a4 + v12;
                v12 = v12 + 4;
            }
        }
    }
    if (this->f0x71_8 != 0) {
        *(uint32_u *)v3 = *(uint32_u *)a4 + v12;
    }
    return;
}
