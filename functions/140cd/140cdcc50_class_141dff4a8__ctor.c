/* class_141dff4a8::class_141dff4a8 @ 0x140cdcc50
 * name: class_141dff4a8::class_141dff4a8 (vtable); C name class_141dff4a8__ctor
 * 420 bytes, 19 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cdcca3 sub_14135f680
 *   0x140cdcd3c sub_1402d7bd0
 *   0x140cdcd5c sub_140324c10
 *   0x140cdcd95 memset (import)
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141dfd610 g_141dfd610 stored
 *   0x141dff4a8 g_141dff4a8 stored
 *   0x14250b8f0 g_14250b8f0 read 8
 * constructor candidate of class_141dff4a8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141dff4a8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff4a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_64, f0x28_64, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x3d_8, f0x40_8, f0x48_64, f0x50_64, f0x58_32, f0x60_64 */

struct s_140cdcc50_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdcc50_3) == 8, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_140cdcc50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdcc50_32) == 112, "");

struct s_140cdcc50_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_140cdcc50_34 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdcc50_33) == 56, "");

struct s_140cdcc50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdcc50_34) == 288, "");

// 0x140cdcc50 class_141dff4a8__ctor (420 bytes)
// likely: the result (heuristic)
struct class_141dff4a8 *class_141dff4a8__ctor(struct class_141dff4a8 *this, struct s_14135f680_0 *a2, uint64_t a3, struct s_140cdcc50_3 *a4, uint64_t a5)
{
    uint64_t v1, v5, v11, v12, v15;
    uint32_t v2, v18;
    struct s_140cdcc50_32 *v3;
    int32_t v4, v7, v8, v9, v10;
    void *v6;
    struct s_140cdcc50_33 *v13, *v14, *v17;
    struct s_140cdcc50_34 *v16;

    v1 = a5;
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    *(uint128_u *)((void *)this + 16) = 0;
    this->vt = (void *)&g_141dfd610;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    this->f0x20_64 = (uint64_t)a2;
    this->f0x28_64 = v1;
    v2 = a4->f0x4_32;
    this->f0x30_32 = a4->f0x0_32;
    this->f0x34_32 = v2;
    this->f0x38_32 = 0;
    this->f0x3c_32 = 256;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->vt = (void *)&g_141dff4a8;
    this->f0x58_32 = 0;
    this->f0x40_8 = 4;
    if (a3 != 0) {
        v3 = *(ptr_u *)&g_14250b8f0;
        v4 = 0;
        for (;;) {
            if (v4 < 0 || v4 >= (int32_t)v3->f0x68_32) break;
            v5 = ((int64_t)v4 << 4) + v3->f0x60_64;
            if (*(uint64_u *)v5 == a3) {
                v6 = (void *)(v5 + 8);
                *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
                goto L_b14;
            }
            v4 = v4 + 1;
        }
        v7 = v3->f0x68_32;
        v8 = v7 + 1;
        v3->f0x68_32 = v8;
        v9 = v3->f0x6c_32;
        if (v8 > v9) {
            v10 = (uint32_t)sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 16);
            v3->f0x6c_32 = v10;
            v11 = v3->f0x60_64;
            if (v11 != 0 || v10 >= 1) {
                v3->f0x60_64 = sub_140324c10(v11, (uint32_t)(v10 << 4), 8) /* likely */;
            }
        }
        v12 = v3->f0x60_64 + ((int64_t)v7 << 4);
        *(uint64_u *)v12 = a3;
        *(uint32_u *)(v12 + 8) = 1;
        *(uint32_u *)(v12 + 12) = 72;
    }
L_b14:
    v13 = (void *)this + 104;
    this->f0x60_64 = (uint64_t)v13;
    memset(v13, 0, (uint64_t)this->f0x3d_8 * 56) /* likely */;
    *(uint64_u *)(this->f0x60_64 + 16) = a3;
    v14 = (struct s_140cdcc50_33 *)this->f0x60_64;
    v15 = v14->f0x30_64;
    if (v15 == 0) {
        v16 = (struct s_140cdcc50_34 *)v14->f0x10_64;
        if (v16 == NULL) {
            v15 = 0;
        } else {
            v15 = v16->f0x118_64;
        }
    }
    v14->f0x8_64 = v15;
    v17 = (struct s_140cdcc50_33 *)this->f0x60_64;
    v18 = a4->f0x4_32;
    v17->f0x0_32 = a4->f0x0_32;
    v17->f0x4_32 = v18;
    return this;
}
