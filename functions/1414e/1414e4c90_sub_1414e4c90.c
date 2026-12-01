/* sub_1414e4c90 @ 0x1414e4c90
 * 462 bytes, 11 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e4cc7 sub_1413bb140
 *   0x1414e4ceb (indirect)
 *   0x1414e4d18 class_14200fcb0::class_14200fcb0
 *   0x1414e4d2d sub_1413bd170
 *   0x1414e4d38 sub_1413c2910
 *   0x1414e4d4e (indirect)
 *   0x1414e4d94 class_14200fd78::class_14200fd78
 *   0x1414e4de3 (indirect)
 *   0x1414e4def sub_1413eb070
 *   0x1414e4dff sub_1415242d0
 *   0x1414e4e0e sub_14138f2b0
 *   0x1414e4e16 sub_14137b5a0
 *   0x1414e4e28 sub_14137b5a0
 *   0x1414e4e3f (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201c170 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1414e4c90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e4c90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14135f680_0 * */
    uint8_t _pad_0x18[80];
    uint64_t f0x68_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4c90_1) == 112, "");

struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

struct s_1414e4c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[56];
    uint64_t f0x80_64; /* struct s_1414e4c90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4c90_32) == 136, "");

struct class_14200fcb0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct class_14200fc90; /* likely: a class, its layout is in types.h */

struct class_14200fd78; /* likely: a class, its layout is in types.h */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e4c90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4c90_33) == 40, "");

struct class_141dff9f0; /* likely: a class, its layout is in types.h */

struct s_1414e4c90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4c90_34) == 110, "");

// 0x1414e4c90 sub_1414e4c90 (462 bytes)
// likely: the result (heuristic)
void *sub_1414e4c90(struct class_14201c170 *this, struct s_1414e4c90_1 *a2, uint32_t a3)
{
    void *v1, *v2, *v6, *v12;
    struct class_14200fcb0 *v3;
    struct class_14200fcb0 *v4;
    struct s_1414e4c90_34 *v5;
    struct class_14200fd78 *v7;
    struct s_1414e4c90_32 *v8;
    struct class_14200fd78 *v9;
    struct class_141dff9f0 *v10;
    uint64_t v11;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1413bb140(&local_48, &g_141f45ceb, 0, 0, 0);
    v1 = *(ptr_u *)(this->f0x10_64 + 64);
    v2 = (void *)(v1 != NULL ? (uint64_t)v1 : *(uint64_u *)&g_14251f348);
    v3 = (struct class_14200fcb0 *)VCALL(v2, 10)(v2, 72, 0) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
        v5 = NULL;
    } else {
        v4 = (struct class_14200fcb0 *)class_14200fcb0__ctor(v3, &local_48, 0, &g_141f45ceb, v1, 0, 0);
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            sub_1413bd170(v4->f0x40_64);
            sub_1413c2910(a2, v4);
            v6 = *(ptr_u *)(this->f0x10_64 + 64);
            v7 = (struct class_14200fd78 *)VCALL(v6, 10)(v6, 64, 0) /* likely */;
            if (v7 == NULL) {
                v5 = NULL;
            } else {
                v8 = (struct s_1414e4c90_32 *)this->f0x10_64;
                v9 = (struct class_14200fd78 *)class_14200fd78__ctor(v7, v4, a2->f0x10_64, a2->f0x68_64, 0, *(uint64_u *)(v8->f0x80_64 + 32), v8->f0x40_64, 1, 0);
                if (v9 == NULL) {
                    v5 = NULL;
                } else {
                    v10 = (struct class_141dff9f0 *)this->f0x18_64;
                    v11 = this->f0x10_64;
                    local_30 = (uint64_t)v9;
                    local_38 = (uint64_t)v4;
                    local_28 = 0;
                    shadow_0 = 0x40000;
                    v5 = (struct s_1414e4c90_34 *)v10->vt->vf4(v10, v11, &local_38, 0, &shadow_0, 3) /* likely */;
                    sub_1413eb070(v5, 1);
                    sub_1415242d0((void *)v5 + ((uint64_t)v5->f0x6d_8 << 2), a3);
                    sub_14138f2b0(this->f0x10_64, a3, v5);
                    sub_14137b5a0(v9);
                }
            }
        }
    }
    if (v4 != NULL) {
        sub_14137b5a0(v4);
    }
    v12 = (void *)local_48;
    if (v12 != NULL) {
        VCALL(v12, 2)(v12, local_40) /* likely */;
    }
    return (void *)v5;
}
