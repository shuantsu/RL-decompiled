/* sub_141166b80 @ 0x141166b80
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\longrangematcher.cpp:1291
 * contains code of (likely; no name: none is this function's alone): oo2::LRMScanner_Init (v:\devel\projects\oodle2\core\longrangematcher.cpp:1291)
 * 346 bytes, 15 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141166bad sub_141123460
 *   0x141166bef sub_141123040
 *   0x141166c28 sub_141168310
 *   0x141166ca0 sub_141166ce0
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f4a038 "v:\\devel\\projects\\oodle2\\core\\longrangematcher.cpp"
 *   0x141f4a130 "lrmfirst != NULL"
 *   0x141f4a148 "oo2::LRMScanner_Init"
 * interface:
 *   signature: void sub_141166b80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141166b80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141166b80_1) == 24, "");

struct s_141166b80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* struct s_141166b80_1 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141166b80_0) == 80, "");

struct s_141166b80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141166b80_32) == 56, "");

struct s_141166b80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141166b80_33) == 64, "");

// 0x141166b80 sub_141166b80 (346 bytes)
// likely: that there is no result; the types of 1 variable (heuristic)
void sub_141166b80(struct s_141166b80_0 *a1, struct s_141166b80_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v3, v7, v11;
    bool v2;
    struct s_141166b80_32 *v4;
    int32_t v5;
    void *v6, *v8, *v9, *v10;

    v1 = a5;
    sub_141123460(a1, 56) /* likely */;
    v2 = a2 == NULL;
    if (v2 || a2->f0x10_64 == 0) {
        a1->f0x38_64 = (uint64_t)a3;
        a1->f0x20_64 = 0;
        a1->f0x40_64 = (uint64_t)a3;
        if (v2) {
            v3 = 0;
            goto L_b12;
        }
    } else {
        a1->f0x28_64 = (uint64_t)a2;
        v4 = *(ptr_u *)a2->f0x0_64;
        if (v4 == NULL) {
            if ((uint32_t)sub_141123040() != 0) {
                __trap("bp");
            }
        }
        a1->f0xc_32 = v4->f0x34_32;
        v5 = v4->f0x30_32;
        v6 = a4 - v5;
        a1->f0x18_32 = v5;
        a1->f0x20_64 = (uint64_t)v6;
        a1->f0x30_64 = v1;
        if ((uint64_t)a3 >= (uint64_t)v6) {
            a1->f0x20_64 = 0;
            a1->f0x38_64 = (uint64_t)a3;
            a1->f0x40_64 = (uint64_t)a3;
        } else {
            a1->f0x8_32 = (uint32_t)sub_141168310(a3, (uint32_t)v5);
            a1->f0x38_64 = (uint64_t)a3;
            a1->f0x40_64 = (uint64_t)a3;
        }
    }
    v7 = a2->f0x10_64;
    if (v7 == 0) {
        v3 = 0;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + (v7 << 3) - 8) + 56);
    }
L_b12:
    v8 = (void *)a1 + 208;
    a1->f0x48_64 = v3;
    v9 = v8;
    v10 = (void *)a1 + 80;
    v11 = 32;
    do {
        *(uint64_u *)v9 = 0;
        *(uint32_u *)v10 = (uint32_t)sub_141166ce0(a1, a3, a4, v8);
        v8 = v8 + 8;
        v9 = v9 + 8;
        a3 = a3 + 1;
        v10 = v10 + 4;
        v11 = v11 - 1;
    } while (v11 != 0);
    return;
}
