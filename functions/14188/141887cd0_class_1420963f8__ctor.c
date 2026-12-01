/* class_1420963f8::class_1420963f8 @ 0x141887cd0
 * name: class_1420963f8::class_1420963f8 (vtable); C name class_1420963f8__ctor
 * 456 bytes, 8 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffde0
 * calls:
 *   0x141887d10 class_1420931d0::class_1420931d0
 *   0x141887d52 (indirect)
 *   0x141887d61 (indirect)
 *   0x141887d72 sub_1417dec70
 *   0x141887d7c sub_1418f5670
 *   0x141887dbd sub_1418f5690
 *   0x141887dd7 sub_14186f860
 *   0x141887dfe sub_1418f5690
 *   0x141887e3d sub_14186b160
 *   0x141887e87 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1420963f8 g_1420963f8 stored
 *   0x142096860 g_142096860 stored
 * constructor candidate of class_1420963f8 [likely: installs]
 * interface:
 *   signature: i64@rax class_1420963f8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x5d0_64 */

struct s_141887cd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141887cd0_1) == 153, "");

struct class_1420963f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xec_32, f0xf0_32, f0x178_64, f0x180_64, f0x198_32, f0x1d8_64, f0x1e0_32 */

struct class_142099990; /* likely: a class, its layout is in types.h */

struct s_141887cd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_141887cd0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141887cd0_32) == 1224, "");

struct s_141887cd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141887cd0_33) == 340, "");

struct s_141887cd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint8_t f0x1b8_8;
    uint8_t _pad_0x1b9[3];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141887cd0_34) == 448, "");

struct s_141887cd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint32_t f0x270_32;
    uint32_t f0x274_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141887cd0_35) == 632, "");

// 0x141887cd0 class_1420963f8__ctor (456 bytes)
// likely: the result (heuristic)
struct class_1420963f8 *class_1420963f8__ctor(struct class_1420963f8 *this, struct s_141887cd0_1 *a2, struct class_14207d4d0 *a3, struct class_142099990 *a4, uint32_t a5)
{
    void *v1, *v3;
    uint64_t v2, v7, v8, v10;
    uint32_t v4, v5;
    struct s_141887cd0_34 *v6;
    int32_t v9, v11;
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
    this->vt = (void *)&g_1420963f8;
    this->f0x8_64 = (uint64_t)&g_142096860;
    this->f0x1e0_32 = a2->f0x90_32;
    this->f0x198_32 = 5;
    v1 = (void *)a2->f0x88_64;
    this->f0x1d8_64 = (uint64_t)v1;
    v2 = VCALL(v1, 13)(v1) /* likely */;
    v3 = (void *)this->f0x1d8_64;
    v4 = (uint32_t)VCALL(v3, 12)(v3) /* likely */;
    sub_1417dec70(this->f0x180_64, v4 < (uint32_t)v2 ? (uint32_t)v2 : v4);
    sub_1418f5670(&local_d8) /* likely */;
    local_d8 = 6;
    local_c8 = this->f0x1d8_64 + 8;
    local_c0 = a2->f0x98_8 & 1;
    local_d0 = (uint64_t)this;
    v5 = (uint32_t)sub_1418f5690(*(uint32_u *)(a3->f0x5d0_64 + 336), &local_d8, __noarg, __noarg);
    this->f0xec_32 = v5;
    if (v5 == 0) {
        this->f0xf0_32 = 0;
    } else {
        sub_14186f860(this, local_88);
        local_74 = this->f0xec_32;
        this->f0xf0_32 = (uint32_t)sub_1418f5690(*(uint32_u *)(a3->f0x5d0_64 + 336), local_88, __noarg, __noarg);
    }
    v6 = (struct s_141887cd0_34 *)this->f0x178_64;
    if (v6 != NULL && this->f0x198_32 == 5 && (int8_t)v6->f0x1b8_8 <= -1) {
        v6->f0x1bc_32 = v6->f0x1bc_32 | 0x80;
        sub_14186b160(v6);
        v7 = this->f0x180_64 + 1216;
        v8 = *(uint64_u *)v7 + 624;
        *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
        v9 = *(uint32_u *)v8;
        v10 = *(uint64_u *)v7 + 628;
        v11 = *(uint32_u *)v10;
        *(uint32_u *)v10 = v9 < v11 ? v11 : v9;
    }
    return this;
}
