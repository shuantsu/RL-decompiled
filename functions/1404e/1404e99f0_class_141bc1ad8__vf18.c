/* class_141bc1ad8::vf18 @ 0x1404e99f0
 * name: class_141bc1ad8::vf18 (vtable); C name class_141bc1ad8__vf18
 * 514 bytes, 37 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e9a39 sub_1403a6150
 *   0x1404e9a59 sub_1403a6150
 *   0x1404e9aa0 sub_1404ef7a0
 *   0x1404e9af5 _wcsicmp (import)
 *   0x1404e9b2d sub_140396190
 *   0x1404e9b41 sub_1403e43f0
 *   0x1404e9b5a sub_140324820
 *   0x1404e9b6e sub_1402d3fe0
 *   0x1404e9b79 sub_1403b22b0
 *   0x1404e9b8c (indirect)
 *   0x1404e9ba9 (indirect)
 *   0x1404e9bb6 sub_1403b2190
 * tail calls:
 *   (through a pointer)
 * structure: 20 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141bb39f8 u"InputName"
 *   0x141bb3a10 u"UnrealEd"
 *   0x141bb3a28 "Error_InputNamesMustBeUnique"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1424f5c20 g_1424f5c20 arg
 * class: class_141bc1ad8 (slot 18, overrides class_141bb8ae0::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141bc1ad8 vtable_141bc1ad8 [code]
 * interface:
 *   signature: void class_141bc1ad8__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc1ad8; /* likely: a class, its layout is in types.h; fields used here: f0x74_32, f0x78_64, f0x80_64, f0xf8_64, f0x100_32 */

struct s_1404e99f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e99f0_32) == 60, "");

struct s_1404e99f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e99f0_33) == 8, "");

struct s_1404e99f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e99f0_34) == 8, "");

struct s_1404e99f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[2096];
    uint64_t f0x838_64; /* pointer */
    uint32_t f0x840_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e99f0_35) == 2116, "");

struct s_1404e99f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404e99f0_37 * */
    uint8_t _pad_0x58[160];
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e99f0_36) == 260, "");

struct s_1404e99f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404e99f0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e99f0_37) == 136, "");

struct s_1404e99f0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e99f0_38) == 12, "");

// 0x1404e99f0 class_141bc1ad8__vf18 (514 bytes)
// likely: that there is no result (heuristic)
void class_141bc1ad8__vf18(struct class_141bc1ad8 *this, void *a2)
{
    struct s_1404e99f0_32 *v1;
    struct s_1404e99f0_33 *v2;
    uint64_t v3, v5, v8, v10, v11, v13, v14;
    struct s_1404e99f0_35 *v4, *v16, *v17, *v18, *v19;
    int32_t v6, v15;
    struct s_1404e99f0_36 *v7;
    struct s_1404e99f0_37 *v9;
    struct s_1404e99f0_38 *v12;
    void *v20;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        if (v1->f0x38_32 == -1) {
            v2 = (struct s_1404e99f0_33 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
        } else {
            v2 = (void *)v1 + 72;
        }
        v3 = v2->f0x0_64;
        if (v3 == *(uint64_u *)sub_1403a6150(shadow_1, u"InputName", 1)) {
            v4 = (struct s_1404e99f0_35 *)this->f0x78_64;
            if (v4 != NULL) {
                if ((int32_t)v4->f0x840_32 >= 1) {
                    v5 = 0;
                    v6 = 0;
                    do {
                        v7 = *(ptr_u *)(v5 + v4->f0x838_64);
                        if (v7 == NULL) goto continue_b22;
                        v8 = sub_1404ef7a0();
                        if (v8 != 0) {
                            v9 = (struct s_1404e99f0_37 *)v7->f0x50_64;
                            if (v9 == NULL) goto continue_b22;
                            while ((uint64_t)v9 != v8) {
                                v9 = (struct s_1404e99f0_37 *)v9->f0x80_64;
                                if (v9 == NULL) goto continue_b22;
                            }
                        }
                        if ((void *)v7 == this) goto continue_b22;
                        if (this->f0x100_32 == 0) {
                            v10 = (uint64_t)&g_141a682c0;
                        } else {
                            v10 = this->f0xf8_64;
                        }
                        if (v7->f0x100_32 == 0) {
                            v11 = (uint64_t)&g_141a682c0;
                        } else {
                            v11 = v7->f0xf8_64;
                        }
                        if ((uint32_t)_wcsicmp(v11, v10) /* likely */ != 0) goto continue_b22;
                        v12 = (struct s_1404e99f0_38 *)sub_140396190(&local_38, "Error_InputNamesMustBeUnique", u"UnrealEd", 0);
                        if (v12->f0x8_32 == 0) {
                            v13 = (uint64_t)&g_141a682c0;
                        } else {
                            v13 = v12->f0x0_64;
                        }
                        sub_1403e43f0(0, v13) /* likely */;
                        local_30 = 0;
                        v14 = local_38;
                        if (v14 != 0) {
                            sub_140324820(v14) /* likely */;
                        }
                        sub_1402d3fe0((void *)this + 248, &g_1424f5c20);
                        goto L_b29;
                    continue_b22:
                        v15 = v6 + 1;
                        v4 = (struct s_1404e99f0_35 *)this->f0x78_64;
                        v5 = v5 + 8;
                        v6 = v15;
                    } while (v6 < (int32_t)v4->f0x840_32);
                }
            }
        }
    }
L_b29:
    sub_1403b22b0(this);
    v16 = (struct s_1404e99f0_35 *)this->f0x78_64;
    if (v16 == NULL) {
        v17 = (struct s_1404e99f0_35 *)this->f0x80_64;
        if (v17 != NULL) {
            VCALL(v17, 17)(v17, 0) /* likely */;
            v18 = (struct s_1404e99f0_35 *)this->f0x80_64;
            sub_1403b2190(v18);
        }
    } else {
        VCALL(v16, 17)(v16, 0) /* likely */;
        v19 = (struct s_1404e99f0_35 *)this->f0x78_64;
        sub_1403b2190(v19);
    }
    if (*(uint64_u *)a2 != 0) {
        this->f0x74_32 = this->f0x74_32 | 2;
    }
    v20 = *(ptr_u *)&g_1423b8df0;
    VCALL(v20, 5)(v20, 37, this) /* likely */; return;
}
