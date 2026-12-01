/* sub_141055e20 @ 0x141055e20
 * 272 bytes, 21 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141055e6c (indirect)
 *   0x141055e75 sub_1410578b0
 *   0x141055e7e sub_14104dd00
 *   0x141055e8c sub_140f9a400
 *   0x141055f12 void AK::MemoryMgr::Free(int, void*)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518d40 g_142518d40 read|write 8
 * class: class_141f1ed40 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_141055e20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141055e20_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141055e20_32 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141055e20_2) == 16, "");

struct class_141f1ed40; /* likely: a class, its layout is in types.h; fields used here: f0x120_64 */

struct s_141055e20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141055e20_33 * */
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64; /* struct s_140f9a400_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141055e20_32) == 72, "");

struct s_141055e20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141055e20_33) == 297, "");

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

struct s_141055e20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17408];
    uint64_t f0x4400_64; /* struct s_141055e20_34 * */
    uint32_t f0x4408_32;
    uint8_t _pad_0x440c[4];
    uint64_t f0x4410_64; /* struct s_141055e20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141055e20_34) == 17432, "");

// 0x141055e20 sub_141055e20 (272 bytes)
// likely: the result (heuristic)
void *sub_141055e20(struct class_141f1ed40 *this, void *a2, struct s_141055e20_2 *a3)
{
    struct s_141055e20_32 *v1;
    void *v2;
    uint64_t v3, v8, v9;
    struct s_140f9a400_0 *v4;
    struct s_141055e20_34 *v5, *v6, *v7;

    v1 = (struct s_141055e20_32 *)a3->f0x0_64;
    v2 = (void *)a3->f0x8_64;
    v3 = v1->f0x0_64;
    if ((uint64_t)v1 != this->f0x120_64) {
        *(uint64_u *)v2 = v3;
    } else {
        this->f0x120_64 = v3;
    }
    a3->f0x0_64 = v3;
    if (*(uint8_t *)(v1->f0x8_64 + 296) != 0) {
        this->vt->vf36(this, 1, a3, v2) /* likely */;
    }
    sub_1410578b0(v1);
    sub_14104dd00((void *)v1 + 96);
    v4 = (struct s_140f9a400_0 *)v1->f0x40_64;
    if (v4 != NULL) {
        sub_140f9a400(v4);
    }
    v5 = *(ptr_u *)&g_142518d40;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = NULL;
        for (;;) {
            if ((uint64_t)v1 >= (uint64_t)v5 && (uint64_t)v1 < (uint64_t)&v5->f0x4400_64) break;
            v7 = (struct s_141055e20_34 *)v5->f0x4400_64;
            if (v7 == NULL) {
                v6 = v5;
                v5 = v7;
                break;
            }
            v6 = v5;
            v5 = v7;
        }
    }
    v8 = v5->f0x4410_64;
    if (v8 != 0) {
        v1->f0x0_64 = v8;
        v5->f0x4410_64 = (uint64_t)v1;
    } else {
        v5->f0x4410_64 = (uint64_t)v1;
        v1->f0x0_64 = v8;
    }
    v5->f0x4408_32 = v5->f0x4408_32 + 1;
    if (v5->f0x4408_32 != 128) {
        *(uint128_u *)a2 = *(uint128_u *)a3;
        return a2;
    }
    v9 = v5->f0x4400_64;
    if ((uint64_t)v5 != *(uint64_u *)&g_142518d40) {
        v6->f0x4400_64 = v9;
    } else {
        *(uint64_u *)&g_142518d40 = v9;
    }
    AK__MemoryMgr__Free(0) /* likely */;
    *(uint128_u *)a2 = *(uint128_u *)a3;
    return a2;
}
