/* sub_14138c2b0 @ 0x14138c2b0
 * 906 bytes, 51 blocks, 238 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138c2fc sub_1413f4830
 *   0x14138c338 sub_141388820
 *   0x14138c352 sub_14138f8f0
 *   0x14138c36e sub_1413d1e00
 *   0x14138c38f (indirect)
 *   0x14138c3a3 (indirect)
 *   0x14138c3c6 sub_1413f5f00
 *   0x14138c3d9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14138c3e1 sub_14135f700
 *   0x14138c474 (indirect)
 *   0x14138c4b5 (indirect)
 *   0x14138c503 sub_1413893b0
 *   0x14138c51d (indirect)
 *   0x14138c53a (indirect)
 *   0x14138c549 sub_141386520
 *   0x14138c5b1 sub_14135f720
 *   0x14138c5c7 (indirect)
 *   0x14138c5f0 sub_14138c840
 *   0x14138c5fd sub_14135f720
 *   0x14138c60c (indirect)
 *   0x14138c617 sub_14135f720
 * structure: 24 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200cf98 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14138c2b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x58_64, f0x60_32, f0x4340_32 */

struct s_14138c2b0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[1];
            uint8_t f0xe_8;
            uint8_t f0xf_8;
            uint8_t f0x10_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint16_t f0xc_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138c2b0_1) == 17, "");

struct s_14138c2b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138c2b0_32) == 12, "");

struct s_1413d1e00_0; /* likely: accessed elsewhere (types.h) */

struct s_14138c2b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138c2b0_33) == 8, "");

struct s_14138c2b0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14138c2b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138c2b0_34) == 16, "");

struct s_14138c2b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138c2b0_35) == 12, "");

// 0x14138c2b0 sub_14138c2b0 (906 bytes)
// likely: that there is no result (heuristic)
void sub_14138c2b0(struct class_14200cf98 *this, struct s_14138c2b0_1 *a2, void *a3, uint8_t a4)
{
    uint8_t v1, v12, v13;
    uint64_t v2, v16, v23;
    void *v3, *v4, *v17, *v18, *v19, *v22, *v27, *v29;
    uint32_t v5, v9, v11, v14, v15, v20, v21, v26, v28;
    struct s_14138c2b0_32 *v6;
    bool v7;
    struct s_1413d1e00_0 *v8;
    struct s_14138c2b0_33 *v10;
    struct s_14138c2b0_34 *v24;
    struct s_14138c2b0_35 *v25;
    uint8_t local_48[12];
    uint8_t local_3c;
    uint8_t local_38;
    uint8_t local_37;
    uint16_t local_36;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    *(uint32_u *)a3 = *(uint32_u *)a3 | ((uint32_t)1 << (a2->f0x10_8 & 0x1f));
    v1 = a2->f0x10_8;
    v2 = (uint64_t)v1 * 80;
    v3 = (void *)this + v2;
    v4 = v3 + 4712;
    sub_1413f4830(v4, a2);
    v5 = a2->f0x8_32;
    shadow_0 = a2->f0x4_32;
    shadow_0_4 = v5;
    v6 = (struct s_14138c2b0_32 *)sub_141388820(this, &shadow_0, v1, a4, 0);
    v7 = v6 == NULL;
    if (!v7) {
        v6->f0x8_32 = v6->f0x8_32 + 1;
    }
    sub_14138f8f0(v4, v6);
    v8 = *(ptr_u *)((void *)this + (uint64_t)v1 * 48 + 0x3b98);
    if (v8 != NULL) {
        sub_1413d1e00(v8, v1);
    }
    v9 = *(uint32_u *)(v3 + 4760);
    if (a2->f0xc_16 != 0) {
        v10 = (struct s_14138c2b0_33 *)VCALL(&this->f0x10_64, 3)((void *)this + 16, 24) /* likely */;
        if (v10 != NULL) {
            if ((uint8_t)VCALL(v10, 30)(v10, this) /* likely */ != 0) {
                if ((a2->f0xf_8 & 0xc0) != 0 || a2->f0xc_16 == 0) {
                    AK__TempAlloc__DumpTempAllocsToFile();
                } else {
                    sub_1413f5f00(v10, this, v9, v6);
                }
            }
            sub_14135f700(v10);
        }
    }
    if (a2->f0xc_16 == 0) {
        v11 = 0;
    } else if ((a2->f0xc_8 & 1) == 0) {
        v11 = 0;
    } else if ((a2->f0xf_8 & 0xc0) != 0) {
        v12 = 0;
        v11 = v12 != 0 ? (uint32_t)16 : 32;
    } else {
        if (a2->f0xc_16 != 0) {
            v13 = 1;
        } else {
            v13 = 0;
        }
        v11 = v13 != 0 ? (uint32_t)16 : 32;
    }
    v14 = this->f0x60_32;
    if (v14 != 0) {
        v15 = v14;
        for (;;) {
            v16 = v15 - 1;
            v17 = *(ptr_u *)(this->f0x58_64 + (v16 << 4) + 8);
            if (v11 != 0) {
                v18 = *(ptr_u *)v17;
                *(uint32_u *)local_48 = v11;
                *(uint64_u *)&local_48[4] = 0;
                local_36 = 0;
                local_3c = 0;
                local_37 = v1;
                local_38 = 0;
                VTCALL(v18, 100)(v17, local_48) /* likely */;
            }
            if ((*(uint8_t *)(v3 + 4788) & 8) != 0) {
                v19 = *(ptr_u *)v17;
                *(uint32_u *)&local_48[8] = 0;
                *(uint64_u *)local_48 = 8;
                local_36 = 0;
                local_3c = 0;
                local_37 = v1;
                local_38 = 0;
                VTCALL(v19, 100)(v17, local_48) /* likely */;
            }
            if (v15 != 1) {
                v15 = v16;
            } else {
                break;
            }
        }
    }
    v20 = this->f0x4340_32;
    if ((((uint8_t)(v20 >> 16) & 1) == 0 && a2->f0xc_16 != 0) || ((v21 = (v20 >> 22) & 3, (v21 == 3 ? 0xffffffff : v21) != 1) && (*(uint8_t *)(v3 + 4788) & 8) != 0)) {
        sub_1413893b0(this, v1);
    }
    if ((a2->f0xf_8 & 0x20) != 0 && !v7) {
        VCALL(v6, 99)(v6, (uint32_t)(int8_t)a2->f0xe_8) /* likely */;
    }
    v22 = (void *)this->f0x18_64;
    VCALL(v22, 18)(v22, a2, (void *)this + 4712 + v2, v1) /* likely */;
    sub_141386520(this, v1, v6);
    if ((a2->f0xf_8 & 0xc0) == 0 && a2->f0xc_16 != 0 && (a2->f0xc_8 & 1) != 0) {
        v23 = (uint64_t)*(uint8_t *)((void *)this + v1 + 0x4314) * 96 + (uint64_t)this + 0x3d38;
        v24 = *(ptr_u *)v23;
        if (v24 == NULL) {
            v25 = NULL;
        } else {
            v25 = (struct s_14138c2b0_35 *)v24->f0x8_64;
            if (v25 == NULL) {
                v26 = v24->f0x0_32;
                v24->f0x0_32 = v26 - 1;
                if (v26 == 1) {
                    v27 = *(ptr_u *)&g_14251f348;
                    VCALL(v27, 12)(v27, v24) /* likely */;
                }
                *(uint64_u *)v23 = 0;
                v25 = NULL;
            } else {
                v28 = v25->f0x8_32;
                if (v28 != 0) {
                    v25->f0x8_32 = v28 + 1;
                    v25->f0x8_32 = v25->f0x8_32 + 1;
                    sub_14135f720(v25);
                } else {
                    v25 = NULL;
                }
            }
        }
        if ((void *)v6 != v25) {
            sub_14138c840(this, v6, v6, v1, 1, 0);
        }
        if (v25 != NULL) {
            sub_14135f720(v25);
        }
    }
    v29 = (void *)this->f0x18_64;
    VCALL(v29, 13)(v29, v1) /* likely */;
    if (!v7) {
        sub_14135f720(v6);
    }
    return;
}
