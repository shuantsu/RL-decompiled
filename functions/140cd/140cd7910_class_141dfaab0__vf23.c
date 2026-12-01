/* class_141dfaab0::vf23 @ 0x140cd7910
 * name: class_141dfaab0::vf23 (vtable); C name class_141dfaab0__vf23
 * 765 bytes, 33 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f09a0, unwind sub_1419f09d0
 * calls:
 *   0x140cd7965 (indirect)
 *   0x140cd7972 class_141dfa818::class_141dfa818 (3)
 *   0x140cd79f0 (indirect)
 *   0x140cd7a30 (indirect)
 *   0x140cd7a58 (indirect)
 *   0x140cd7a77 (indirect)
 *   0x140cd7a9d sub_140cd45f0
 *   0x140cd7aae (indirect)
 *   0x140cd7abe (indirect)
 *   0x140cd7ae4 (indirect)
 *   0x140cd7af2 (indirect)
 *   0x140cd7b06 sub_140c6ae90
 *   0x140cd7b88 sub_140cd5cf0
 *   0x140cd7bad sub_140c6d030
 *   0x140cd7bbf sub_14135f700
 *   0x140cd7bca class_141dfa7f0::~class_141dfa7f0
 *   0x140cd7bdd (indirect)
 *   0x140cd7bed __security_check_cookie
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141dfaab0 (slot 23, overrides _purecall) [likely]
 * vtable slots:
 *   slot 23 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: i8@rax class_141dfaab0__vf23(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cd7910_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_140cd7910_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd7910_1) == 40, "");

struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x44_32, f0x260_64, f0x268_64 */

struct s_140cd7910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint64_t f0x80_64; /* struct s_140cd7910_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd7910_32) == 136, "");

struct s_140cd7910_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd7910_33) == 144, "");

struct s_140cd7910_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[712];
    uint32_t f0x2d0_32;
    uint32_t f0x2d4_32;
    uint32_t f0x2d8_32;
    uint32_t f0x2dc_32;
    uint8_t _pad_0x2e0[32];
    uint64_t f0x300_64;
    uint32_t f0x308_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd7910_34) == 780, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x140cd7910 class_141dfaab0__vf23 (765 bytes)
// likely: the result (heuristic)
int8_t class_141dfaab0__vf23(struct class_141dfaab0 *this, struct s_140cd7910_1 *a2, uint8_t a3)
{
    uint32_t v1, v4, v10, v17, v18, v19;
    struct s_140cd7910_32 *v2;
    struct s_140cd7910_33 *v3;
    uint64_t v5, v6, v7, v14;
    void *v8, *v9, *v11, *v12, *v13, *v16, *v21;
    struct s_140cd7910_34 *v15;
    struct s_14135f700_0 *v20;
    uint8_t v22;
    uint32_t local_368;
    uint64_t local_360;
    uint64_t local_358;
    uint8_t local_348[648];
    uint64_t local_c0;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint64_t local_58;
    uint32_t local_50;

    local_368 = 0;
    v1 = this->f0x10_32;
    if (((uint8_t)v1 & 8) == 0) {
        if (((uint8_t)v1 & 4) != 0) {
            this->vt->vf8(this) /* likely */;
        }
        local_358 = 0;
        class_141dfa818__ctor_3((struct class_141dfa818 *)local_348);
        *(uint128_u *)local_88 = 0;
        *(uint64_u *)local_78 = 0;
        *(uint64_u *)&local_78[8] = 0;
        *(uint32_u *)&local_68[4] = 1;
        *(uint32_u *)local_68 = 1;
        local_58 = 0;
        *(uint64_u *)&local_68[8] = 0;
        local_50 = 0;
        if (a3 != 0) {
            v2 = (struct s_140cd7910_32 *)a2->f0x20_64;
            v3 = (struct s_140cd7910_33 *)v2->f0x80_64;
            if (v3 == NULL) {
                local_360 = 0;
                v4 = 2;
                v5 = 0;
                v6 = 0;
                v7 = local_360;
            } else {
                v5 = v3->f0x88_64;
                local_360 = v5;
                if (v5 != 0) {
                    v8 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v8, 201)(v8, v5) /* likely */;
                }
                v4 = 1;
                v6 = local_360;
                v7 = v5;
            }
            local_368 = v4;
            v9 = *(ptr_u *)&g_1424f43b0;
            VCALL(v9, 153)(v9, v2->f0x78_64, v5) /* likely */;
            if (((uint8_t)v4 & 2) != 0) {
                v10 = v4 & 0xfffffffd;
                local_368 = v10;
                if (v6 == 0) {
                    v4 = v10;
                } else {
                    v11 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v11, 227)(v11, v6) /* likely */;
                    v4 = v10;
                }
            }
            if (((uint8_t)v4 & 1) != 0 && v7 != 0) {
                v12 = *(ptr_u *)&g_1424f43b0;
                VCALL(v12, 227)(v12, v7) /* likely */;
            }
            this->f0x44_32 = this->f0x44_32 + 1;
        }
        if (a2 != NULL) {
            VCALL(a2, 1)(a2) /* likely */;
            v13 = (void *)local_358;
            if (v13 != NULL) {
                VCALL(v13, 2)(v13) /* likely */;
            }
            local_358 = (uint64_t)a2;
            v14 = this->f0x268_64;
            if (v14 == 0) {
                sub_140cd5cf0((void *)this + 608, (void *)this + 608, v14 + 1);
                sub_140c6d030(this->f0x268_64 * 784 + (this->f0x260_64 - 784), &local_358);
            } else {
                v15 = (struct s_140cd7910_34 *)this->f0x260_64;
                VCALL(a2, 1)(a2, __noarg, v14) /* likely */;
                v16 = (void *)v15->f0x0_64;
                if (v16 != NULL) {
                    VCALL(v16, 2)(v16) /* likely */;
                }
                v15->f0x0_64 = local_358;
                sub_140c6ae90((void *)v15 + 16, local_348);
                v17 = *(uint32_u *)&local_88[12];
                v18 = *(uint32_u *)&local_88[8];
                v19 = *(uint32_u *)&local_88[4];
                v15->f0x2d0_32 = *(uint32_u *)local_88;
                v15->f0x2d4_32 = v19;
                v15->f0x2d8_32 = v18;
                v15->f0x2dc_32 = v17;
                *(uint128_u *)((void *)v15 + 736) = *(uint128_u *)local_78;
                *(uint128_u *)((void *)v15 + 752) = *(uint128_u *)local_68;
                v15->f0x300_64 = local_58;
                v15->f0x308_32 = local_50;
            }
        } else if (this->f0x268_64 > (uint64_t)a2) {
            sub_140cd45f0((void *)this + 608, 1);
        }
        v20 = (struct s_14135f700_0 *)local_c0;
        if (v20 != NULL) {
            sub_14135f700(v20);
        }
        class_141dfa7f0__dtor((struct class_141dfa7f0 *)local_348);
        v21 = (void *)local_358;
        if (v21 != NULL) {
            VCALL(v21, 2)(v21) /* likely */;
        }
        v22 = 1;
    } else {
        v22 = 0;
    }
    return v22;
}
