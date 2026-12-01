/* sub_141691a10 @ 0x141691a10
 * 296 bytes, 16 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141691a2e (indirect)
 *   0x141691a45 (indirect)
 *   0x141691af1 memset (import)
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141691a10(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141690cb0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141691a10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[289];
    uint8_t f0x129_8;
    uint8_t _pad_0x12a[50];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[56];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[88];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[4];
    uint32_t f0x1fc_32;
    uint8_t _pad_0x200[16];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[44];
    uint64_t f0x240_64; /* pointer */
    uint64_t f0x248_64; /* struct s_141691a10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141691a10_0) == 592, "");

struct s_141691a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[32];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141691a10_32) == 64, "");

struct s_141691a10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141691a10_33) == 28, "");

struct s_141691a10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141691a10_34) == 64, "");

// 0x141691a10 sub_141691a10 (296 bytes)
// likely: that there is no result (heuristic)
void sub_141691a10(struct s_141691a10_0 *a1)
{
    struct s_141691a10_32 *v1;
    void *v2, *v3;
    int32_t v4, v7;
    struct s_141691a10_33 *v5;
    struct s_141691a10_34 *v6;

    v1 = (struct s_141691a10_32 *)a1->f0x248_64;
    if ((uint8_t)VCALL(&a1->f0x240_64, 2)(a1) /* likely */ == 0) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 25;
        VCALL(a1, 0)(a1) /* likely */;
    }
    if ((int32_t)a1->f0x198_32 >= 1) {
        v2 = (void *)a1 + 416;
        v3 = (void *)v1 + 44;
        v4 = 0;
        do {
            v5 = *(ptr_u *)v2;
            if (a1->f0x129_8 != 0) {
                if (a1->f0x1f4_32 != 0 || a1->f0x1fc_32 != 0) goto L_141691ac0;
            }
            v6 = *(ptr_u *)((void *)v1 + ((int64_t)(int32_t)v5->f0x14_32 << 3) + 64);
            v6->f0x0_64 = 0;
            v6->f0x8_64 = 0;
            v6->f0x10_64 = 0;
            v6->f0x18_64 = 0;
            v6->f0x20_64 = 0;
            v6->f0x28_64 = 0;
            v6->f0x30_64 = 0;
            v6->f0x38_64 = 0;
            *(uint32_u *)(v3 - 16) = 0;
            *(uint32_u *)v3 = 0;
        L_141691ac0:
            if (a1->f0x129_8 != 0) {
                if (a1->f0x1f4_32 == 0) goto continue_b13;
            } else if (a1->f0x210_32 == 0) goto continue_b13;
            memset(*(uint64_u *)((void *)v1 + ((int64_t)(int32_t)v5->f0x18_32 << 3) + 192), 0, 256) /* likely */;
        continue_b13:
            v7 = v4 + 1;
            v2 = v2 + 8;
            v3 = v3 + 4;
            v4 = v7;
        } while (v4 < (int32_t)a1->f0x198_32);
    }
    v1->f0x10_64 = 0;
    v1->f0x18_32 = 0xfffffff0;
    v1->f0x3c_32 = a1->f0x15c_32;
    return;
}
