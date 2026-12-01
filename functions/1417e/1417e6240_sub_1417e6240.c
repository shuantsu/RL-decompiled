/* sub_1417e6240 @ 0x1417e6240
 * 437 bytes, 23 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417e6350 sub_14186d6e0
 *   0x1417e637f sub_14186d6e0
 *   0x1417e63ac sub_14186d6e0
 * structure: 13 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_14207d4d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1417e6240(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x4c0_64, f0x538_32, f0x5d0_64, f0x610_64, f0x618_64 */

struct s_1417e6240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6240_32) == 28, "");

struct s_1417e6240_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6240_33) == 200, "");

struct s_1417e6240_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[28];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[319];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6240_34) == 441, "");

struct s_1417e6240_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[28];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6240_35) == 121, "");

struct s_1417e6240_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6240_36) == 441, "");

// 0x1417e6240 sub_1417e6240 (437 bytes)
// likely: that there is no result (heuristic)
void sub_1417e6240(struct class_14207d4d0 *this)
{
    uint32_t v1, v2, v3, v8, v16;
    uint64_t v4, v6, v9, v10, v12;
    int32_t v5, v7;
    struct s_1417e6240_34 *v11;
    struct s_1417e6240_35 *v13;
    uint8_t v14;
    struct s_1417e6240_36 *v15;

    v1 = *(uint32_u *)(this->f0x5d0_64 + 24);
    do {
        v2 = this->f0x538_32;
        v3 = this->f0x538_32;
        this->f0x538_32 = v2 == v3 ? v2 + v1 : v3;
    } while (v2 != v3);
    v4 = this->f0x4c0_64 + 192;
    *(uint32_u *)v4 = *(uint32_u *)v4 + *(uint32_u *)(this->f0x5d0_64 + 24);
    v5 = *(uint32_u *)v4;
    v6 = this->f0x4c0_64 + 196;
    v7 = *(uint32_u *)v6;
    *(uint32_u *)v6 = v5 < v7 ? v7 : v5;
    if ((uint32_t)((this->f0x618_64 - this->f0x610_64) >> 4) == 0) {
        this->f0x618_64 = this->f0x610_64;
        return;
    }
    v8 = 0;
    do {
        v9 = (uint64_t)v8 << 4;
        v10 = this->f0x610_64 + v9;
        v11 = *(ptr_u *)v10;
        v12 = v11 == NULL ? 8 : (uint64_t)v11 + 16;
        if (*(uint32_u *)v12 != -1) {
            v13 = *(ptr_u *)(v10 + 8);
            if (*(uint32_u *)(v13 == NULL ? 8 : (uint64_t)v13 + 16) != -1) {
                v14 = v11->f0x78_8;
                if (v14 == 0) {
                    if (v13->f0x78_8 == v14) goto continue_b20;
                    if (v14 == 0) goto L_1417e6344;
                }
                if (v13->f0x78_8 != 0 && v11->f0x58_32 == v13->f0x58_32) goto continue_b20;
            L_1417e6344:
                if ((int8_t)v11->f0x1b8_8 >= 0) {
                    sub_14186d6e0(v11, 0.39999998f);
                }
                v15 = *(ptr_u *)(this->f0x610_64 + v9 + 8);
                goto L_b18;
            }
        }
        if (*(uint32_u *)v12 != -1 && (int8_t)v11->f0x1b8_8 >= 0) {
            sub_14186d6e0(v11, 0.39999998f);
        }
        v15 = *(ptr_u *)(this->f0x610_64 + v9 + 8);
        if (*(uint32_u *)(v15 == NULL ? 8 : (uint64_t)v15 + 16) == -1) goto continue_b20;
    L_b18:
        if ((int8_t)v15->f0x1b8_8 >= 0) {
            sub_14186d6e0(v15, 0.39999998f);
        }
    continue_b20:
        v16 = v8 + 1;
        v8 = v16;
    } while (v8 < (uint32_t)((this->f0x618_64 - this->f0x610_64) >> 4));
    this->f0x618_64 = this->f0x610_64;
    return;
}
