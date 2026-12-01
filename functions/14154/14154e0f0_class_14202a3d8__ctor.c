/* class_14202a3d8::class_14202a3d8 @ 0x14154e0f0
 * name: class_14202a3d8::class_14202a3d8 (vtable); C name class_14202a3d8__ctor
 * 363 bytes, 10 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154e14a sub_14163d9e0
 *   0x14154e18e sub_14163dba0
 *   0x14154e1ae class_142051d18::class_142051d18
 *   0x14154e1be sub_1413c5580
 *   0x14154e20b class_142051d18::vf6
 *   0x14154e222 sub_1416209e0
 *   0x14154e235 class_14202a3d8::vf15
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14202a3d8 g_14202a3d8 stored
 * constructor candidate of class_14202a3d8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14202a3d8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14154e0f0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154e0f0_3) == 40, "");

struct s_14154e0f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416156b0_1 * */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_14154e0f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154e0f0_1) == 152, "");

struct class_14202a3d8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0xd8_64, f0xe0_64 */

struct s_14154e0f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154e0f0_2) == 108, "");

struct s_14154e0f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154e0f0_32) == 184, "");

struct s_14154e0f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154e0f0_33) == 36, "");

struct s_1416156b0_1; /* likely: accessed elsewhere (types.h) */

struct s_14154e0f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154e0f0_34) == 28, "");

// 0x14154e0f0 class_14202a3d8__ctor (363 bytes)
// likely: the result (heuristic)
struct class_14202a3d8 *class_14202a3d8__ctor(struct class_14202a3d8 *this, struct s_14154e0f0_1 *a2, struct s_14154e0f0_2 *a3, struct s_14154e0f0_3 *a4)
{
    uint8_t v1;
    struct s_14154e0f0_33 *v2;
    struct s_1416156b0_1 *v3;
    struct s_14154e0f0_34 *v4;
    uint32_t v5;
    uint64_t v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a4->f0x20_8;
    v2 = (struct s_14154e0f0_33 *)sub_14163d9e0(a2, (int64_t)*(int32_u *)(*(uint64_u *)(a2->f0x90_64 + 176) + ((int64_t)(int32_t)a4->f0x24_32 << 4)));
    if (v2 != NULL) {
        v2->f0x20_32 = (v2->f0x20_32 + 1) & 0x8fbfffff;
    }
    v3 = (struct s_1416156b0_1 *)a2->f0x28_64;
    class_142051d18__ctor((struct class_142051d18 *)this, v3, sub_14163dba0(a2, &shadow_0, (int64_t)*(int32_u *)(*(uint64_u *)(a2->f0x90_64 + 176) + ((int64_t)(int32_t)a4->f0x24_32 << 4) + 8)), v2, a3, (v1 & 1) ^ 1, (v1 >> 1) & 1);
    v4 = (struct s_14154e0f0_34 *)shadow_0;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    this->vt = (void *)&g_14202a3d8;
    this->f0xd8_64 = 0;
    this->f0x70_64 = this->f0x70_64 | 0x10;
    this->f0xe0_64 = (uint64_t)a4;
    this->f0x70_64 = this->f0x70_64 ^ ((uint32_t)(-(uint64_t)((uint32_t)((uint64_t)a4->f0x20_8 >> 2) & 1) ^ this->f0x70_64) & 4);
    if (a3 == NULL) {
        v6 = class_142051d18__vf6((struct class_142051d18 *)this);
    } else {
        v6 = a3->f0x68_32;
    }
    if (*(uint8_t *)sub_1416209e0(this, &shadow_0, a4, a2, (uint32_t)v6) != 0) {
        class_14202a3d8__vf15(this, a2, this);
    }
    return this;
}
