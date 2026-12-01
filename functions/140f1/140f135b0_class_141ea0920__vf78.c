/* class_141ea0920::vf78 @ 0x140f135b0
 * name: class_141ea0920::vf78 (vtable); C name class_141ea0920__vf78
 * 438 bytes, 21 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f13660 memmove (import)
 *   0x140f136ac sub_1403ada40
 *   0x140f136d8 sub_1403b9410
 *   0x140f13734 (indirect)
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141ea0920 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141ea0920 vtable_141ea0920 [code]
 * interface:
 *   signature: void class_141ea0920__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea0920; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x78_64 */

struct s_140f135b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b9410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f135b0_32) == 88, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140f135b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct class_2974 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f135b0_33) == 136, "");

struct s_140f135b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f135b0_34) == 108, "");

struct s_140f135b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f135b0_35) == 136, "");

struct s_140f135b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f135b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f135b0_36) == 136, "");

// 0x140f135b0 class_141ea0920__vf78 (438 bytes)
// likely: that there is no result (heuristic)
void class_141ea0920__vf78(struct class_141ea0920 *this, uint64_t a2)
{
    int32_t v1, v2, v5, v8, v10;
    int64_t v3, v12;
    uint32_t v4, v6;
    void *v7, *v18, *v19, *v21;
    uint64_t v9, v11, v16, v17;
    struct s_140f135b0_32 *v13;
    struct s_1403b9410_0 *v14;
    struct s_1403b9410_1 *v15;
    struct s_140f135b0_34 *v20;

    this->f0x78_64 = a2;
    v1 = this->f0x68_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = *(uint64_u *)this->f0x60_64 != 0;
    v5 = 0;
    do {
        v3 = v3 + 1;
        v6 = v2 + 1;
        v7 = (void *)(this->f0x60_64 + (v3 << 3));
        while (v3 < v1) {
            if (v4 != (*(uint64_u *)v7 != 0)) break;
            v6 = v6 + 1;
            v3 = v3 + 1;
            v7 = v7 + 8;
        }
        v8 = v6 - v2;
        if (v4 == 0) goto continue_b10;
        if (v5 != v2) {
            v9 = this->f0x60_64;
            memmove(v9 + ((int64_t)v5 << 3), v9 + ((int64_t)v2 << 3), (int64_t)v8 << 3) /* likely */;
        }
        v5 = v5 + v8;
    continue_b10:
        v2 = v6;
        v4 = v4 ^ 1;
    } while (v3 < v1);
    this->f0x68_32 = v5;
    if (v5 == 0) {
        return;
    }
    v10 = v5 - 1;
    if (v10 < 0) {
        return;
    }
    v11 = (int64_t)v10 << 3;
    v12 = v10;
    do {
        v13 = *(ptr_u *)(v11 + this->f0x60_64);
        v14 = (struct s_1403b9410_0 *)v13->f0x50_64;
        v15 = (struct s_1403b9410_1 *)sub_1403ada40();
        v16 = sub_1403b9410(v14, v15, 0, 0, v13, *(uint64_u *)&g_1423b8e68, 0, 0);
        v17 = v12 << 3;
        *(uint64_u *)(this->f0x60_64 + v17) = v16;
        v18 = (void *)this->f0x60_64;
        if (v12 != v10) {
            v19 = v18 + v17;
            v20 = *(ptr_u *)(v19 + 8);
            if (v20->f0x68_32 == 0) {
                *(ptr_u *)(*(uint64_u *)v19 + 128) = v20;
            } else {
                *(uint64_u *)(*(uint64_u *)v19 + 128) = *(uint64_u *)v20->f0x60_64;
            }
        } else {
            *(ptr_u *)(*(uint64_u *)(v18 + v17) + 128) = this;
        }
        v21 = *(ptr_u *)(this->f0x60_64 + v17);
        VCALL(v21, 78)(v21, this->f0x78_64) /* likely */;
        v12 = v12 - 1;
        v11 = v11 - 8;
    } while (v12 > -1);
    return;
}
