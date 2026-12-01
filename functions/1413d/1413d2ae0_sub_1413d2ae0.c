/* sub_1413d2ae0 @ 0x1413d2ae0
 * 363 bytes, 20 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d2b77 (indirect)
 *   0x1413d2baf (indirect)
 *   0x1413d2bc9 (indirect)
 *   0x1413d2bef class_142011ea8::class_142011ea8
 *   0x1413d2c07 sub_14135f700
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413d2ae0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d2ae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413d2ae0_32 * */
    uint8_t _pad_0x28[136];
    uint64_t f0xb0_64; /* struct s_1413d2ae0_35 * */
    uint8_t _pad_0xb8[80];
    uint64_t f0x108_64; /* struct s_1413d2ae0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2ae0_0) == 272, "");

struct s_1413d2ae0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1413d2ae0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2ae0_32) == 24, "");

struct s_1413d2ae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[48];
    uint64_t f0x78_64; /* struct s_1413d2ae0_34 * */
    uint8_t _pad_0x80[448];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2ae0_33) == 584, "");

struct s_1413d2ae0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413d2ae0_34 * */
    uint64_t f0x10_64; /* struct s_1413d2ae0_34 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64; /* struct class_3859 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2ae0_34) == 64, "");

struct s_1413d2ae0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* struct s_1413d2ae0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2ae0_35) == 64, "");

struct s_1413d2ae0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2ae0_36) == 248, "");

struct class_142011ea8; /* likely: a class, its layout is in types.h */

// 0x1413d2ae0 sub_1413d2ae0 (363 bytes)
// likely: that there is no result (heuristic)
void sub_1413d2ae0(struct s_1413d2ae0_0 *a1, uint8_t a2)
{
    struct s_1413d2ae0_33 *v1, *v10, *v14;
    struct s_1413d2ae0_34 *v2, *v13;
    struct s_1413d2ae0_32 *v3;
    void *v4;
    uint32_t v5;
    struct s_1413d2ae0_35 *v6;
    uint64_t v7, v11;
    struct class_142011ea8 *v8;
    struct class_142011ea8 *v9, *v12;

    if (a1->f0x108_64 != 0) {
        return;
    }
    v1 = *(ptr_u *)(a1->f0x20_64 + 16);
    v2 = (struct s_1413d2ae0_34 *)v1->f0x78_64;
    for (; (uint64_t)v2 != ((uint64_t)v1 == 0xffffffffffffff90 ? 0 : (uint64_t)v1 + 104); v2 = v2->f0x10_64) {
        if (v2->f0x20_64 == a1->f0xb0_64 && v2->f0x30_8 == a2) {
            v2->f0x18_32 = v2->f0x18_32 + 1;
            a1->f0x108_64 = (uint64_t)v2;
            break;
        }
    }
    if (a1->f0x108_64 != 0) {
        return;
    }
    v3 = (struct s_1413d2ae0_32 *)a1->f0x20_64;
    v4 = *(ptr_u *)(v3->f0x10_64 + 64);
    a1->f0x108_64 = VCALL(v3, 6)(v3, v4, a1->f0xb0_64, a2) /* likely */;
    v5 = *(uint32_u *)(*(uint64_u *)(a1->f0xb0_64 + 56) + 244);
    *(uint32_u *)(a1->f0x108_64 + 44) = v5;
    if (a2 == 0) {
        v6 = (struct s_1413d2ae0_35 *)a1->f0xb0_64;
        v7 = VCALL(v6, 5)(v6, v5) /* likely */;
    } else {
        v7 = 0;
    }
    *(uint32_u *)(a1->f0x108_64 + 40) = v7;
    v8 = (struct class_142011ea8 *)VCALL(v4, 10)(v4, 112, 0) /* likely */;
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v10 = *(ptr_u *)(a1->f0x20_64 + 16);
        v9 = (struct class_142011ea8 *)class_142011ea8__ctor(v8, v10, a1->f0xb0_64, v10->f0x240_64);
    }
    v11 = a1->f0x108_64 + 56;
    v12 = *(ptr_u *)v11;
    if (v12 != NULL) {
        sub_14135f700(v12);
    }
    *(ptr_u *)v11 = v9;
    v13 = (struct s_1413d2ae0_34 *)a1->f0x108_64;
    v14 = *(ptr_u *)(a1->f0x20_64 + 16);
    v13->f0x10_64 = v14->f0x78_64;
    v13->f0x8_64 = (uint64_t)v14 + 104;
    *(ptr_u *)(v14->f0x78_64 + 8) = v13;
    v14->f0x78_64 = (uint64_t)v13;
    return;
}
