/* class_141f1f960::vf0 @ 0x14105c0f0
 * name: class_141f1f960::vf0 (vtable); C name class_141f1f960__vf0
 * 434 bytes, 26 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105c16d sub_140fe25a0
 *   0x14105c1f5 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * class: class_141f1f960 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141f1f960 vtable_141f1f960 [code]
 * interface:
 *   signature: i32@rax class_141f1f960__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f960; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64 */

struct s_14105c0f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105c0f0_1) == 24, "");

struct s_14105c0f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14105c0f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105c0f0_32) == 32, "");

struct s_14105c0f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[647];
    uint64_t f0x290_64; /* struct s_14105c0f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105c0f0_33) == 664, "");

struct s_14105c0f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[199];
    uint16_t f0x128_16;
    uint8_t _pad_0x12a[6];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105c0f0_34) == 312, "");

struct s_140fe25a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14105c0f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105c0f0_35) == 16, "");

// 0x14105c0f0 class_141f1f960__vf0 (434 bytes)
// likely: the result (heuristic)
int32_t class_141f1f960__vf0(struct class_141f1f960 *this, struct s_14105c0f0_1 *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v14, v15;
    struct s_14105c0f0_33 *v2;
    bool v3;
    struct s_14105c0f0_34 *v4;
    uint16_t v5;
    void *v6;
    uint32_t v7, v8, v10, v11, v12, v13, v16;
    struct s_14105c0f0_35 *v9;

    v1 = a4;
    v2 = *(ptr_u *)(this->f0x18_64 + 24);
    if ((v2->f0x8_8 & 4) == 0) {
        return 102;
    }
    if (a2 == NULL || a3 == NULL) {
        return 31;
    }
    v3 = a4 == 0;
    if (v3) {
        return 31;
    }
    v4 = (struct s_14105c0f0_34 *)v2->f0x290_64;
    if ((v4->f0x60_8 & 1) == 0) {
        if (!v3) {
            do {
                sub_140fe25a0(*(uint64_u *)&g_142517c18, this->f0x8_32, a2);
                a2 = (void *)a2 + 24;
                v1 = v1 - 1;
            } while (v1 != 0);
        }
        return 1;
    }
    v5 = v4->f0x128_16;
    if (!v3) {
        v6 = a3;
        v7 = 0;
        do {
            if (*(uint32_u *)v6 >= v5) {
                return 31;
            }
            v8 = v7 + 1;
            v6 = v6 + 4;
            v7 = v8;
        } while (v7 < a4);
    }
    v9 = (struct s_14105c0f0_35 *)this->f0x10_64;
    v10 = this->f0x8_32;
    v11 = v9->f0xc_32;
    v12 = v9->f0x8_32;
    if (v11 - v12 < a4) {
        v13 = a4 + 5 + v11;
        v14 = AK__MemoryMgr__Realloc(5, v9->f0x0_64, (uint64_t)v13 * 40) /* likely */;
        if (v14 == 0) {
            return 52;
        }
        v9->f0x0_64 = v14;
        v9->f0xc_32 = v13;
    }
    if (!v3) {
        do {
            v15 = v9->f0x0_64 + (uint64_t)v9->f0x8_32 * 40;
            *(uint128_u *)v15 = *(uint128_u *)a2;
            *(uint64_u *)(v15 + 16) = a2->f0x10_64;
            *(uint32_u *)(v15 + 24) = *(uint32_u *)a3;
            *(uint32_u *)(v15 + 28) = v10;
            *(uint8_t *)(v15 + 32) = 0;
            v9->f0x8_32 = v9->f0x8_32 + 1;
            a3 = a3 + 4;
            a2 = (void *)a2 + 24;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    v16 = v4->f0x134_32;
    if (v16 == 0) {
        v4->f0x130_32 = v12;
    }
    v4->f0x134_32 = v16 + a4;
    return 1;
}
