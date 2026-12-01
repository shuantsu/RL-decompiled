/* sub_1410939f0 @ 0x1410939f0
 * 565 bytes, 26 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141093a53 sub_14109ad60
 *   0x141093afc sub_141092cb0
 *   0x141093b2f sub_141092d50
 *   0x141093b4e sub_141092d50
 *   0x141093b6d sub_141092d50
 *   0x141093b8c sub_141092d50
 *   0x141093bab sub_141092d50
 *   0x141093bd0 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141093bf2 sub_14109c580
 * structure: 14 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f222b8 g_141f222b8 stored
 * class: class_141f222d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1410939f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f222d0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32, f0xb8_32 */

struct s_1410939f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* pointer */
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410939f0_32) == 276, "");

struct s_1410939f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[10];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410939f0_33) == 44, "");

struct s_141092d50_0; /* likely: accessed elsewhere (types.h) */

struct class_141f222b8; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x18_32 */

// 0x1410939f0 sub_1410939f0 (565 bytes)
// likely: that there is no result (heuristic)
void sub_1410939f0(struct class_141f222d0 *this)
{
    struct s_1410939f0_32 *v1;
    uint32_t v2, v4, v9, v12, v14, v15, v19, v20, v22;
    uint64_t v3, v16, v18;
    void *v5, *v8, *v10;
    struct s_1410939f0_33 *v6;
    uint16_t v7;
    int32_t v11, v13;
    struct s_141092d50_0 *v17;
    struct class_141f222b8 *v21;

    v1 = (struct s_1410939f0_32 *)this->f0x90_64;
    v2 = v1->f0x110_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)(v1->f0x108_64 + v3);
        if (this->f0x98_32 != *(uint32_u *)v5) goto continue_b23;
        v6 = (struct s_1410939f0_33 *)sub_14109ad60(this->f0x90_64, *(uint32_u *)(v5 + 4));
        if (v6 != NULL) {
            v7 = v6->f0xc_32;
            if (((uint8_t)v7 & 0x7c) == 4) {
                if (((uint8_t)(v7 >> 1) & 1) != 0) {
                    if ((int32_t)this->f0xb8_32 <= *(int32_u *)(v5 + 12) && *(uint32_u *)(v5 + 24) == 0) {
                        v8 = (void *)this + 184;
                        goto L_b10;
                    }
                }
                v8 = (void *)this + 184;
                goto L_b11;
            }
            v8 = (void *)this + 184;
        L_b10:
            if (v6->f0x1a_16 != 16) {
                v9 = 0;
            } else {
            L_b11:
                v9 = v6->f0x28_32;
            }
            v10 = v5 + 12;
            v11 = *(uint32_u *)v10;
            v12 = *(uint32_u *)(v5 + 16);
            v13 = *(uint32_u *)v8;
            if (v13 < (int32_t)(v12 + v11)) {
                if (v13 <= v11) {
                    v14 = *(uint32_u *)(v5 + 24);
                    v15 = v11 - v9;
                    v16 = v12;
                } else {
                    v14 = (*(uint32_u *)(v5 + 24) - v11 + v13) % *(uint32_u *)(v5 + 20);
                    v15 = v13 - v9;
                    v16 = v12 - v13 + v11;
                }
                v17 = (struct s_141092d50_0 *)sub_141092cb0(this, v15, v5, v16, v14, v9);
                if (v17 != NULL && v6->f0x1a_16 != 16) {
                    v18 = v4;
                    sub_141092d50(v17, this->f0x90_64, v18, 0, *(uint32_u *)v10);
                    sub_141092d50(v17, this->f0x90_64, v18, 1, *(uint32_u *)v10);
                    sub_141092d50(v17, this->f0x90_64, v18, 2, *(uint32_u *)v10);
                    sub_141092d50(v17, this->f0x90_64, v18, 3, *(uint32_u *)v10);
                    sub_141092d50(v17, this->f0x90_64, v18, 4, *(uint32_u *)v10);
                }
            }
        }
        v19 = *(uint32_u *)(v5 + 8);
        if (v19 == 0) goto continue_b23;
        v20 = *(uint32_u *)(v5 + 12);
        if ((int32_t)this->f0xb8_32 > (int32_t)(*(uint32_u *)(v5 + 16) + v20)) goto continue_b23;
        v21 = (struct class_141f222b8 *)AK__MemoryMgr__Malloc(0, 32) /* likely */;
        if (v21 != NULL) {
            v21->f0x10_32 = v20;
            v21->vt = (void *)&g_141f222b8;
            v21->f0x18_32 = v19;
            sub_14109c580((void *)this + 104, v21);
        }
    continue_b23:
        v22 = v4 + 1;
        v3 = v3 + 28;
        v4 = v22;
    } while (v4 < v2);
    return;
}
