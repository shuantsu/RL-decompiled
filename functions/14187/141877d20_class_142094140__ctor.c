/* class_142094140::class_142094140 @ 0x141877d20
 * name: class_142094140::class_142094140 (vtable); C name class_142094140__ctor
 * 541 bytes, 14 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffc50, unwind sub_1419ffc5c
 * calls:
 *   0x141877d60 class_1420931d0::class_1420931d0
 *   0x141877dcc class_142094140::vf86
 *   0x141877dd6 sub_1418f5670
 *   0x141877e17 sub_1418f5690
 *   0x141877e31 sub_14186f860
 *   0x141877e58 sub_1418f5690
 *   0x141877e86 sub_141762f60
 *   0x141877eb3 sub_14186b160
 *   0x141877f18 sub_141762fc0
 *   0x141877f2c __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142094140 g_142094140 stored
 *   0x1420945a8 g_1420945a8 stored
 * constructor candidate of class_142094140 [likely: installs]
 * interface:
 *   signature: i64@rax class_142094140__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x5d0_64 */

struct s_141877d20_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint64_t f0x80_64; /* struct s_141879dc0_1 * */
            uint8_t f0x88_8;
            uint8_t _pad_0x89[3];
            uint32_t f0x8c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint32_t f0x88_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141877d20_1) == 144, "");

struct class_142094140; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xec_32, f0xf0_32, f0x178_64, f0x180_64, f0x198_32, f0x1d8_64, f0x1e0_32, f0x1e4_32, f0x1e8_64, f0x1f0_64, f0x1f8_64, f0x200_16 */

struct class_142099990; /* likely: a class, its layout is in types.h */

struct s_141879dc0_1; /* likely: accessed elsewhere (types.h) */

struct s_141877d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141877d20_32) == 340, "");

struct s_141877d20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[104];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141877d20_33) == 152, "");

struct s_141877d20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint8_t f0x1b8_8;
    uint8_t _pad_0x1b9[3];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141877d20_34) == 448, "");

struct s_141877d20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_141877d20_36 * */
    uint8_t _pad_0x4c8[152];
    uint32_t f0x560_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141877d20_35) == 1380, "");

struct s_141877d20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint32_t f0x270_32;
    uint32_t f0x274_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141877d20_36) == 632, "");

// 0x141877d20 class_142094140__ctor (541 bytes)
// likely: the result (heuristic)
struct class_142094140 *class_142094140__ctor(struct class_142094140 *this, struct s_141877d20_1 *a2, struct class_14207d4d0 *a3, struct class_142099990 *a4, uint32_t a5)
{
    uint32_t v1;
    struct s_141877d20_33 *v2, *v9;
    struct s_141877d20_34 *v3;
    uint64_t v4, v5, v7;
    int32_t v6, v8;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0;
    uint8_t local_88[20];
    uint32_t local_74;

    local_e8 = 0xfffffffffffffffe;
    local_e0 = (uint64_t)this;
    class_1420931d0__ctor((struct class_1420931d0 *)this, a2, a3, a4, a5);
    this->vt = (void *)&g_142094140;
    this->f0x8_64 = (uint64_t)&g_1420945a8;
    this->f0x1d8_64 = 0;
    this->f0x1e4_32 = a2->f0x8c_32;
    this->f0x1e8_64 = 0;
    this->f0x1f0_64 = 0;
    this->f0x1f8_64 = 0;
    this->f0x200_16 = 0;
    this->f0x1e0_32 = a2->f0x88_32;
    this->f0x198_32 = 6;
    class_142094140__vf86(this, a2->f0x80_64);
    sub_1418f5670(&local_d8) /* likely */;
    local_d8 = 7;
    local_c8 = this->f0x1d8_64 + 8;
    local_c0 = a2->f0x88_8 & 1;
    local_d0 = (uint64_t)this;
    v1 = (uint32_t)sub_1418f5690(*(uint32_u *)(a3->f0x5d0_64 + 336), &local_d8, __noarg, __noarg);
    this->f0xec_32 = v1;
    if (v1 == 0) {
        this->f0xf0_32 = 0;
    } else {
        sub_14186f860(this, local_88);
        local_74 = this->f0xec_32;
        this->f0xf0_32 = (uint32_t)sub_1418f5690(*(uint32_u *)(a3->f0x5d0_64 + 336), local_88, __noarg, __noarg);
    }
    if ((a2->f0x88_8 & 1) != 0) {
        v2 = (struct s_141877d20_33 *)this->f0x1d8_64;
        if (v2->f0x20_64 == 0) {
            sub_141762f60((void *)v2 + 8);
        }
    }
    v3 = (struct s_141877d20_34 *)this->f0x178_64;
    if (v3 != NULL && this->f0x198_32 == 6 && (int8_t)v3->f0x1b8_8 <= -1) {
        v3->f0x1bc_32 = v3->f0x1bc_32 | 0x80;
        sub_14186b160(v3);
        v4 = this->f0x180_64 + 1216;
        v5 = *(uint64_u *)v4 + 624;
        *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
        v6 = *(uint32_u *)v5;
        v7 = *(uint64_u *)v4 + 628;
        v8 = *(uint32_u *)v7;
        *(uint32_u *)v7 = v6 < v8 ? v8 : v6;
    }
    if (((uint8_t)(*(uint32_u *)(this->f0x180_64 + 1376) >> 7) & 1) != 0) {
        v9 = (struct s_141877d20_33 *)this->f0x1d8_64;
        if (v9->f0x90_64 == 0) {
            sub_141762fc0((void *)v9 + 8);
        }
    }
    return this;
}
