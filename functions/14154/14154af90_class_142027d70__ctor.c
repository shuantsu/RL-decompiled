/* class_142027d70::class_142027d70 @ 0x14154af90
 * name: class_142027d70::class_142027d70 (vtable); C name class_142027d70__ctor
 * 213 bytes, 5 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154afe0 sub_1413c4ca0
 *   0x14154b00e class_142051d18::class_142051d18
 *   0x14154b01e sub_1413c5580
 *   0x14154b04a sub_1416209e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14202a0d0 "activation@"
 * globals:
 *   0x142027d70 g_142027d70 stored
 * constructor candidate of class_142027d70 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142027d70__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14154af90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14154af90_33 * */
    uint8_t _pad_0x18[408];
    uint64_t f0x1b0_64; /* struct s_14154af90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154af90_2) == 440, "");

struct s_141620a80_2; /* likely: accessed elsewhere (types.h) */

struct class_142051de0; /* likely: a class, its layout is in types.h */

struct class_142027d70; /* likely: a class, its layout is in types.h; fields used here: f0x78_32 */

struct s_14154af90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154af90_32) == 36, "");

struct s_14154af90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154af90_33) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14154af90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154af90_34) == 28, "");

struct s_14154af90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154af90_35) == 28, "");

// 0x14154af90 class_142027d70__ctor (213 bytes)
// likely: the result (heuristic)
struct class_142027d70 *class_142027d70__ctor(struct class_142027d70 *this, struct class_142051de0 *a2, struct s_14154af90_2 *a3, struct s_141620a80_2 *a4)
{
    struct s_14154af90_32 *v1;
    struct s_14154af90_34 *v2;
    struct s_14154af90_35 *v3;
    uint32_t v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14154af90_32 *)a3->f0x1b0_64;
    if (v1 != NULL) {
        v1->f0x20_32 = (v1->f0x20_32 + 1) & 0x8fbfffff;
    }
    v2 = (struct s_14154af90_34 *)sub_1413c4ca0(*(uint64_u *)(a3->f0x10_64 + 504), "activation@", 11, 0);
    shadow_0 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    class_142051d18__ctor((struct class_142051d18 *)this, a3, &shadow_0, v1, 0, 1, 1);
    v3 = (struct s_14154af90_35 *)shadow_0;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    this->f0x78_32 = 15;
    this->vt = (void *)&g_142027d70;
    sub_1416209e0(this, &shadow_0, a4, a2, 64);
    return this;
}
