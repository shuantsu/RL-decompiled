/* class_142027710::class_142027710 @ 0x14154b470
 * name: class_142027710::class_142027710 (vtable); C name class_142027710__ctor
 * 363 bytes, 12 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154b49a class_142051c98::class_142051c98
 *   0x14154b4f2 sub_14166b370
 *   0x14154b508 sub_1413c4fb0
 *   0x14154b51f sub_1413c5580
 *   0x14154b532 sub_1413c5580
 *   0x14154b560 sub_14163ab10
 *   0x14154b5a1 sub_141620570
 *   0x14154b5ae sub_141622fa0
 *   0x14154b5be sub_1413c5580
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142026e68 g_142026e68 arg
 *   0x142027710 g_142027710 stored
 * constructor candidate of class_142027710 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142027710__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14154b470_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14154b470_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154b470_2) == 24, "");

struct s_14154b470_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_14154b470_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154b470_1) == 152, "");

struct s_14154b470_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154b470_3) == 20, "");

struct class_142027710; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0x80_64 */

struct s_14154b470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14154b470_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154b470_32) == 512, "");

struct s_14154b470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154b470_33) == 92, "");

struct s_14154b470_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[64];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154b470_34) == 184, "");

struct s_14154b470_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154b470_35) == 28, "");

struct s_14154b470_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154b470_36) == 28, "");

struct s_14154b470_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_14154b470_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154b470_37) == 440, "");

struct s_14154b470_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154b470_38) == 36, "");

struct s_14154b470_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154b470_39) == 28, "");

// 0x14154b470 class_142027710__ctor (363 bytes)
// likely: the result (heuristic)
struct class_142027710 *class_142027710__ctor(struct class_142027710 *this, struct s_14154b470_1 *a2, struct s_14154b470_2 *a3, struct s_14154b470_3 *a4)
{
    uint64_t v1, v10;
    struct s_14154b470_33 *v2;
    uint32_t v3, v7, v8, v13;
    struct s_14154b470_34 *v4;
    struct s_14154b470_35 *v5;
    struct s_14154b470_36 *v6;
    int32_t v9;
    struct s_14154b470_38 *v11;
    struct s_14154b470_39 *v12;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    class_142051c98__ctor((struct class_142051c98 *)this, a3, &g_142026e68);
    this->f0x78_32 = 16;
    this->vt = (void *)&g_142027710;
    v1 = a3->f0x10_64 + 504;
    v2 = *(ptr_u *)v1;
    shadow_0 = (uint64_t)v2 + 64;
    v2->f0x58_32 = v2->f0x58_32 + 1;
    v3 = a4->f0x10_32;
    if (v3 != 0) {
        v4 = (struct s_14154b470_34 *)a2->f0x90_64;
        sub_14166b370(v4->f0x68_64 + ((uint64_t)*(uint32_u *)(v4->f0xb0_64 + ((uint64_t)v3 << 4) + 8) << 3), &local_18);
        v5 = (struct s_14154b470_35 *)sub_1413c4fb0(*(uint64_u *)v1, local_18, local_10);
        v5->f0x18_32 = v5->f0x18_32 + 2;
        v6 = (struct s_14154b470_36 *)shadow_0;
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_1413c5580(v6);
        }
        shadow_0 = (uint64_t)v5;
        v8 = v5->f0x18_32;
        v5->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v5);
        }
    }
    v9 = a4->f0xc_32;
    if (v9 == 0) {
        v10 = 2;
    } else {
        v10 = (uint32_t)sub_14163ab10(this, a2, ((int64_t)v9 << 4) + *(uint64_u *)(a2->f0x90_64 + 176));
    }
    v11 = *(ptr_u *)(this->f0x80_64 + 432);
    if (v11 != NULL) {
        v11->f0x20_32 = (v11->f0x20_32 + 1) & 0x8fbfffff;
    }
    sub_141620570(this, &shadow_0, v11, v10, 0, 0);
    sub_141622fa0(this, 64);
    v12 = (struct s_14154b470_39 *)shadow_0;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v12);
    }
    return this;
}
