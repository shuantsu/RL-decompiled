/* class_141d5f100::vf18 @ 0x140b813e0
 * name: class_141d5f100::vf18 (vtable); C name class_141d5f100__vf18
 * 465 bytes, 30 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b813f2 sub_1403b22b0
 *   0x140b81430 sub_14043c8f0
 *   0x140b81475 sub_1406c1300
 *   0x140b814af (indirect)
 *   0x140b814bb sub_140b86430
 *   0x140b814c9 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 16 ifs, 0 switches, 4 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d5f100 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141d5f100 vtable_141d5f100 [code]
 * interface:
 *   signature: void class_141d5f100__vf18(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5f100; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64 */

struct s_140b813e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140b813e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b813e0_32) == 88, "");

struct s_140b813e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b813e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b813e0_33) == 136, "");

struct s_140b813e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b813e0_34) == 144, "");

struct s_140b813e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1116];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b813e0_35) == 1228, "");

// 0x140b813e0 class_141d5f100__vf18 (465 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141d5f100__vf18(struct class_141d5f100 *this, uint64_t a2)
{
    uint32_t v1, v4, v6;
    void *v2, *v10, *v12;
    struct s_140b813e0_32 *v3;
    int32_t v5, v7, v14, v16, v17, v18;
    uint64_t v8, v15;
    struct s_140b813e0_33 *v9;
    struct s_140b813e0_34 *v11;
    struct s_140b813e0_35 *v13;
    bool v19;
    uint32_t local_58;
    uint8_t local_54[8];
    uint32_t local_4c;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    sub_1403b22b0(this);
    local_58 = 0xffffffff;
    *(uint64_u *)local_54 = 0;
    local_40 = (uint64_t)shadow_1;
    local_4c = 0;
    local_38 = (uint64_t)shadow_1;
    local_48 = 0;
    sub_14043c8f0(&local_58);
    v1 = *(uint32_u *)&local_54[4];
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1423b8df0;
        VCALL(v2, 9)(v2, 19) /* likely */; return;
    }
    v3 = (struct s_140b813e0_32 *)local_48;
    v4 = *(uint32_u *)&g_1423c1738;
    v5 = *(uint32_u *)local_54;
    v6 = v1;
    v7 = local_58;
    do {
        if (v3 != NULL) {
            v8 = sub_1406c1300();
            if (v8 != 0) {
                v9 = (struct s_140b813e0_33 *)v3->f0x50_64;
                if (v9 == NULL) goto L_b12;
                while ((uint64_t)v9 != v8) {
                    v9 = (struct s_140b813e0_33 *)v9->f0x80_64;
                    if (v9 == NULL) goto L_b12;
                }
            }
            if (this != NULL) {
                v10 = (void *)this->f0xb8_64;
                if (v10 != NULL) {
                    sub_140b86430(v3, VCALL(v10, 95)(v10) /* likely */);
                }
            }
            VCALL(v3, 18)(v3, a2) /* likely */;
        L_b12:
            v4 = *(uint32_u *)&g_1423c1738;
        }
        v11 = *(ptr_u *)&g_1424ffc98;
        v12 = (void *)v11->f0x78_64;
        v13 = *(ptr_u *)(v12 + ((int64_t)v5 << 3));
        v14 = v13->f0x68_32;
        if (v6 != 0) break;
        v15 = v7;
        for (;;) {
            for (;;) {
                if (v13->f0x4c8_32 == 0 || v4 != 0) {
                    v16 = v7 + 1;
                    v15 = v15 + 1;
                    if (v16 < v14) {
                        v7 = v16;
                        goto L_b23;
                    }
                    v7 = v16;
                }
                v17 = v5 + 1;
                if (v17 >= (int32_t)v11->f0x80_32) {
                    v6 = 1;
                    v3 = NULL;
                    v5 = 0;
                    v7 = 0;
                    goto break_b26;
                }
                v13 = *(ptr_u *)(v12 + ((int64_t)v17 << 3));
                v18 = v13->f0x68_32;
                if (v13->f0x4c8_32 != 0 && v4 == 0) {
                    v14 = v18;
                    v5 = v17;
                    break;
                }
                v19 = (uint64_t)v13 != v11->f0x88_64;
                if (v19 >= v18) {
                    v7 = v19;
                    v15 = v19;
                    v14 = v18;
                    v5 = v17;
                    break;
                }
                v15 = v19;
                v7 = v19;
                v14 = v18;
                v5 = v17;
            L_b23:
                v3 = *(ptr_u *)(v13->f0x60_64 + (v15 << 3));
                if (v3 != NULL) goto break_b26;
            }
        }
    break_b26:;
    } while (v6 == 0);
    v2 = *(ptr_u *)&g_1423b8df0;
    VCALL(v2, 9)(v2, 19) /* likely */; return;
}
