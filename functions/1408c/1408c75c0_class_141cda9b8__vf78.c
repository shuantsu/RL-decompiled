/* class_141cda9b8::vf78 @ 0x1408c75c0
 * name: class_141cda9b8::vf78 (vtable); C name class_141cda9b8__vf78
 * 428 bytes, 17 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c761b rand (import)
 *   0x1408c765e sub_14060f550
 *   0x1408c768b sub_1408da7e0
 *   0x1408c774b (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141cda9b8 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141cda9b8 vtable_141cda9b8 [code]
 * interface:
 *   signature: void class_141cda9b8__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408c75c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1408c75c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c75c0_1) == 144, "");

struct class_141cda9b8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_8, f0x74_64, f0x7c_32, f0x80_32, f0x84_32 */

struct s_1408c75c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64; /* struct s_1408c75c0_33 * */
    uint8_t _pad_0x98[104];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c75c0_32) == 268, "");

struct s_1408c75c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c75c0_33) == 249, "");

struct s_14060f550_0; /* likely: accessed elsewhere (types.h) */

struct s_1408c75c0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[184];
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[8];
            uint32_t f0xcc_32;
            uint8_t _pad_0xd0[216];
            uint32_t f0x1a8_32;
            uint32_t f0x1ac_32;
            uint32_t f0x1b0_32;
            uint8_t _pad_0x1b4[44];
            uint32_t f0x1e0_32;
            uint8_t _pad_0x1e4[216];
            uint32_t f0x2bc_32;
            uint32_t f0x2c0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[424];
            uint64_t f0x1a8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c75c0_34) == 708, "");

struct s_1408c75c0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c75c0_35) == 12, "");

// 0x1408c75c0 class_141cda9b8__vf78 (428 bytes)
// likely: that there is no result (heuristic)
void class_141cda9b8__vf78(struct class_141cda9b8 *this, struct s_1408c75c0_1 *a2)
{
    struct s_1408c75c0_32 *v1;
    struct s_1408c75c0_33 *v2;
    uint32_t v3, v7, v8, v10, v11;
    float v4;
    uint64_t v5;
    struct s_1408c75c0_34 *v6;
    struct s_1408c75c0_35 *v9;
    void *v12;
    uint8_t local_18[16];

    v1 = (struct s_1408c75c0_32 *)a2->f0x88_64;
    v2 = (struct s_1408c75c0_33 *)v1->f0x90_64;
    if (v2 == NULL) {
        v3 = 0;
    } else if ((v2->f0xf8_8 & 2) != 0) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    if ((this->f0x70_8 & 2) != 0 && v3 != 0) {
        return;
    }
    v4 = this->f0x7c_f32;
    if (!(v4 >= 1.0f)) {
        v5 = rand(v4) /* likely */;
        if (!(this->f0x7c_f32 > as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v5)) / 32767.0f)) {
            return;
        }
    }
    v6 = (struct s_1408c75c0_34 *)sub_14060f550(this->f0x68_64, v1->f0x88_64, v2, 0, 0, 0);
    if (v6 == NULL) {
        return;
    }
    if (this->f0x74_64 == 0) {
        if ((this->f0x70_8 & 1) == 0 || v2 == NULL) {
            v6->f0xc0_32 = v6->f0xc0_32 & 0xfffffffe;
            v7 = v1->f0x104_32;
            v8 = v1->f0x108_32;
            v6->f0x1a8_32 = v1->f0x100_32;
            v6->f0x1ac_32 = v7;
            v6->f0x1b0_32 = v8;
        }
    } else {
        v6->f0xc0_32 = v6->f0xc0_32 & 0xfffffffe;
        v9 = (struct s_1408c75c0_35 *)sub_1408da7e0(v1, local_18, this->f0x74_64, 0);
        v6->f0x1a8_64 = v9->f0x0_64;
        v6->f0x1b0_32 = v9->f0x8_32;
    }
    v6->f0x2bc_32 = this->f0x80_32;
    v6->f0x2c0_32 = this->f0x84_32;
    v6->f0xc0_32 = v6->f0xc0_32 & ((*(uint32_u *)&g_1423c1728 << 8) | 0xfffffeff);
    v10 = *(uint32_u *)&g_1423c1728;
    v6->f0x1e0_32 = 0x461c4000;
    v11 = v6->f0xcc_32;
    v6->f0xc0_32 = v6->f0xc0_32 | 4;
    v12 = (void *)v6->f0x0_64;
    v6->f0xcc_32 = (v10 == 0 ? (uint32_t)4 : 0) | (v11 & 0xfffffffb);
    VTCALL(v12, 92)(v6) /* likely */;
    return;
}
