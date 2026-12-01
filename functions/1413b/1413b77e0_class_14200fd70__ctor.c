/* class_14200fd70::class_14200fd70 @ 0x1413b77e0
 * name: class_14200fd70::class_14200fd70 (vtable); C name class_14200fd70__ctor
 * 533 bytes, 19 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b783a sub_14135f680
 *   0x1413b784e sub_1413f6590
 *   0x1413b7871 sub_1413950a0
 *   0x1413b78a0 EnterCriticalSection (import)
 *   0x1413b78ad LeaveCriticalSection (import)
 *   0x1413b78f2 sub_141374040
 *   0x1413b7906 sub_14137ef70
 *   0x1413b793b (indirect)
 *   0x1413b7953 (indirect)
 *   0x1413b797b class_142008360::class_142008360
 *   0x1413b7984 sub_14135dc00
 *   0x1413b799e sub_14135f700
 *   0x1413b79b8 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200fc88 g_14200fc88 stored
 *   0x14200fd70 g_14200fd70 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14200fd70 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200fd70__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fd70; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_32, f0xe8_64, f0xf0_32, … (18 in all) */

struct class_14200fd78; /* likely: a class, its layout is in types.h */

struct s_1413b77e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct class_3817 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b77e0_2) == 72, "");

struct class_14200fc90; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_32 */

struct class_14200fc88; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x40_8 */

// 0x1413b77e0 class_14200fd70__ctor (533 bytes)
// likely: the result (heuristic)
struct class_14200fd70 *class_14200fd70__ctor(struct class_14200fd70 *this, void *a2, struct s_1413b77e0_2 *a3, struct class_14200fd78 *a4, uint32_t a5, uint8_t a6)
{
    void *v1, *v4, *v5, *v7, *v8;
    uint8_t v2, v3;
    uint32_t v6;
    struct class_14200fc88 *v9, *v10;
    struct s_1413b77e0_2 *v11;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_14200fd70;
    this->f0x10_64 = (uint64_t)a2;
    if (a3 != NULL) {
        sub_14135f680(a3);
    }
    this->f0x18_64 = (uint64_t)a3;
    this->f0x20_64 = (uint64_t)a4;
    sub_1413f6590((void *)this + 48, a2);
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    sub_1413950a0((void *)this + 152, 0) /* likely */;
    this->f0xc0_64 = 0;
    v1 = (void *)this + 72;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe8_64 = 0;
    EnterCriticalSection(v1) /* likely */;
    this->f0x78_64 = (uint64_t)a4;
    LeaveCriticalSection(v1) /* likely */;
    this->f0x28_32 = a5;
    this->f0xf8_8 = 0;
    this->f0xf0_32 = 0;
    this->f0xf4_32 = 0;
    this->f0xe0_32 = 0;
    if (a3->f0x38_32 != 2) {
        v2 = 0;
        v3 = 1;
    } else {
        sub_141374040(shadow_0, (*(uint64_u *)(a3->f0x40_64 + 72) & 0xfffffffffffffffc) + 12);
        if ((uint8_t)sub_14137ef70(shadow_0, 0, 0) == 0) {
            v2 = 1;
            v3 = 1;
        } else {
            v2 = 1;
            v3 = 0;
        }
    }
    if ((v2 & 1) != 0) {
        v4 = (void *)(*(uint64_u *)shadow_0 & 0xfffffffffffffffc);
        v5 = v4 + 8;
        v6 = *(uint32_u *)v5;
        *(uint32_u *)v5 = v6 - 1;
        if (v6 == 1) {
            v7 = *(ptr_u *)&g_14251f348;
            VCALL(v7, 12)(v7, v4) /* likely */;
        }
    }
    if (v3 != 0) {
        v8 = *(ptr_u *)&g_14251f348;
        v9 = (struct class_14200fc88 *)VCALL(v8, 10)(v8, 72, 0) /* likely */;
        if (v9 != NULL) {
            v9->vt = (void *)&g_141dfa7f0;
            v9->f0x8_32 = 1;
            v9->vt = (void *)&g_14200fc88;
            class_142008360__ctor((struct class_142008360 *)((uint64_t)v9 + 16), 1, 0);
            sub_14135dc00((void *)v9 + 56);
            v9->f0x40_8 = 0;
        }
        v10 = (struct class_14200fc88 *)this->f0xe8_64;
        if (v10 != NULL) {
            sub_14135f700(v10);
        }
        this->f0xe8_64 = (uint64_t)v9;
    }
    if (a6 != 0) {
        v11 = (struct s_1413b77e0_2 *)this->f0x18_64;
        this->f0xf0_32 = (uint32_t)VCALL(v11, 18)(v11) /* likely */;
        this->f0xf4_32 = *(uint32_u *)(*(uint64_u *)(this->f0x18_64 + 64) + 80);
    }
    return this;
}
