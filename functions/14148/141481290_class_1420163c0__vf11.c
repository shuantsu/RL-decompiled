/* class_1420163c0::vf11 @ 0x141481290
 * name: class_1420163c0::vf11 (vtable); C name class_1420163c0__vf11
 * 648 bytes, 14 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414812dc sub_1413661b0
 *   0x141481334 sub_141440550
 *   0x14148134b sub_141366180
 *   0x1414813ba sub_141366180
 *   0x1414813f4 (indirect)
 *   0x14148142d sub_141366180
 *   0x141481490 sub_141366180
 *   0x1414814de sub_1413661b0
 * structure: 3 ifs, 1 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a0f38 g_1423a0f38 addr|stored
 *   0x1423a1b10 g_1423a1b10 addr|stored
 *   0x1423a1e38 g_1423a1e38 addr|stored
 * class: class_1420163c0 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x1420163c0 vtable_1420163c0 [code]
 * interface:
 *   signature: void class_1420163c0__vf11(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i8 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141481290_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint64_t f0x18_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481290_1) == 32, "");

struct class_1420163c0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x48_64, f0x68_64 */

struct s_141481290_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481290_32) == 21, "");

struct s_141481290_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481290_33) == 21, "");

struct s_141481290_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481290_34) == 24, "");

struct s_141481290_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481290_35) == 32, "");

struct s_141481290_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481290_36) == 24, "");

struct s_141481290_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481290_37) == 21, "");

struct s_141481290_38 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481290_38) == 21, "");

struct s_141481290_39 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481290_39) == 32, "");

// 0x141481290 class_1420163c0__vf11 (648 bytes)
// likely: that there is no result (heuristic)
void class_1420163c0__vf11(struct class_1420163c0 *this, struct s_141481290_1 *a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t v1, v4, v6, v10, v12;
    uint32_t v2;
    struct s_141481290_32 *v3;
    struct s_141481290_33 *v5;
    void *v7;
    struct s_141481290_35 *v8;
    uint8_t v9;
    struct s_141481290_37 *v11;
    struct s_141481290_38 *v13;
    struct s_141481290_39 *v14;
    uint8_t local_28[32];

    if ((a5 & 2) == 0) {
        v1 = ((uint64_t)a3 << 6) + this->f0x68_64;
        v2 = *(uint32_u *)v1;
        if (v2 > 13) {
            return;
        }
        switch ((int64_t)(int32_t)v2) {
        case 0: case 1: case 8: case 9: case 10: case 12: case 13:
            v3 = (struct s_141481290_32 *)sub_1413661b0(local_28, 3);
            a2->f0x0_32 = v3->f0x0_32;
            a2->f0x8_32 = v3->f0x8_32;
            a2->f0x8_64 = v3->f0x8_64;
            a2->f0x8_64 = v3->f0x8_64;
            a2->f0x10_32 = v3->f0x10_32;
            a2->f0x14_8 = v3->f0x14_8;
            a2->f0x18_64 = (uint64_t)&g_1423a0f38;
            a2->f0x10_32 = 3;
            return;
        case 2: case 3: case 4:
            v4 = sub_141440550(this->f0x18_64, *(uint16_u *)(this->f0x48_64 + (uint64_t)*(uint32_u *)(v1 + 4) * 40 + 2));
            a5 = 3;
            v5 = (struct s_141481290_33 *)sub_141366180(local_28, v4, &a5);
            a2->f0x0_32 = v5->f0x0_32;
            a2->f0x8_32 = v5->f0x8_32;
            a2->f0x8_64 = v5->f0x8_64;
            a2->f0x8_64 = v5->f0x8_64;
            a2->f0x10_32 = v5->f0x10_32;
            a2->f0x14_8 = v5->f0x14_8;
            goto L_b5;
        case 5:
            v6 = *(uint32_u *)(v1 + 4);
            a5 = 3;
            v7 = *(ptr_u *)(*(uint64_u *)(this->f0x48_64 + v6 * 40 + 32) + 16);
            v8 = (struct s_141481290_35 *)sub_141366180(local_28, v7, &a5);
            a2->f0x0_32 = v8->f0x0_32;
            a2->f0x8_32 = v8->f0x8_32;
            a2->f0x8_64 = v8->f0x8_64;
            a2->f0x8_64 = v8->f0x8_64;
            a2->f0x10_32 = v8->f0x10_32;
            v9 = v8->f0x14_8;
            a2->f0x14_8 = v9;
            a2->f0x18_64 = v8->f0x18_64;
            if ((uint32_t)VCALL(v7, 4)(v7, v9, &a5, this) /* likely */ == 9) goto L_b5;
            break;
        case 6:
            v10 = *(uint32_u *)(v1 + 4);
            a5 = 3;
            v11 = (struct s_141481290_37 *)sub_141366180(local_28, *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + v10 * 40 + 32) + 16), &a5);
            a2->f0x0_32 = v11->f0x0_32;
            a2->f0x8_32 = v11->f0x8_32;
            a2->f0x8_64 = v11->f0x8_64;
            a2->f0x8_64 = v11->f0x8_64;
            a2->f0x10_32 = v11->f0x10_32;
            a2->f0x14_8 = v11->f0x14_8;
            a2->f0x18_64 = (uint64_t)&g_1423a1b10;
            a2->f0x10_32 = 13;
            return;
        case 7:
            v12 = *(uint32_u *)(v1 + 4);
            a5 = 3;
            v13 = (struct s_141481290_38 *)sub_141366180(local_28, *(uint64_u *)(this->f0x48_64 + v12 * 40 + 32), &a5);
            a2->f0x0_32 = v13->f0x0_32;
            a2->f0x8_32 = v13->f0x8_32;
            a2->f0x8_64 = v13->f0x8_64;
            a2->f0x8_64 = v13->f0x8_64;
            a2->f0x10_32 = v13->f0x10_32;
            a2->f0x14_8 = v13->f0x14_8;
            break;
        case 11:
            goto L_1414814d4;
        default:
            __unreachable();
        }
        a2->f0x10_32 = 11;
        a2->f0x18_64 = (uint64_t)&g_1423a1e38;
        return;
    }
L_1414814d4:
    v14 = (struct s_141481290_39 *)sub_1413661b0(local_28, 1);
    a2->f0x0_32 = v14->f0x0_32;
    a2->f0x8_32 = v14->f0x8_32;
    a2->f0x8_64 = v14->f0x8_64;
    a2->f0x8_64 = v14->f0x8_64;
    a2->f0x10_32 = v14->f0x10_32;
    a2->f0x14_8 = v14->f0x14_8;
    a2->f0x18_64 = v14->f0x18_64;
    return;
L_b5:
    a2->f0x10_32 = 12;
    a2->f0x18_64 = (uint64_t)&g_1423a1b10;
    return;
}
