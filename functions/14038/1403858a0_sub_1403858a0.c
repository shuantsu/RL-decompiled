/* sub_1403858a0 @ 0x1403858a0
 * 253 bytes, 19 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403858ca QueryPerformanceCounter (import)
 *   0x1403858e8 sub_14037d360
 *   0x14038590c sub_140338f40
 *   0x140385918 sub_14033a0d0
 *   0x140385963 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423de378 g_1423de378 read|write 8
 * interface:
 *   signature: void sub_1403858a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339d10_1 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1403858a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1403858a0_33 * */
    uint8_t _pad_0x68[256];
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[132];
    uint64_t f0x1f0_64; /* pointer */
    uint8_t _pad_0x1f8[136];
    uint8_t f0x280_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403858a0_0) == 641, "");

struct s_1403858a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_1403858a0_32 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403858a0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403858a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403858a0_33) == 108, "");

// 0x1403858a0 sub_1403858a0 (253 bytes)
// likely: that there is no result (heuristic)
void sub_1403858a0(struct s_1403858a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    struct s_1403858a0_32 *v3, *v5;
    uint64_t v4;
    int32_t v6;
    struct s_1403858a0_33 *v7;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (a1->f0x280_8 & 1) == 0 ? a2 : 1;
    QueryPerformanceCounter(shadow_0) /* likely */;
    if ((int32_t)a1->f0x168_32 >= 1) {
        v2 = 0;
        do {
            v3 = (struct s_1403858a0_32 *)sub_14037d360(a1, v2);
            if (v3 == NULL) goto continue_b13;
            if (v1 == 0) {
                v4 = *(uint64_u *)&g_1423de378;
                if (v4 == 0) {
                    *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
                    sub_14033a0d0();
                    v4 = *(uint64_u *)&g_1423de378;
                }
                if (v3->f0x50_64 != v4 && !((v3->f0x10_32 >> 25) & 1)) {
                    v5 = v3;
                    while (((uint64_t)v5->f0x10_32 & 0x600) == 0) {
                        v5 = (struct s_1403858a0_32 *)v5->f0x40_64;
                        if (v5 == NULL) goto continue_b13;
                    }
                }
            }
            VCALL(&a1->f0x1f0_64, 5)((void *)a1 + 496, v3) /* likely */;
        continue_b13:
            v6 = v2 + 1;
            v2 = v6;
        } while ((int32_t)v2 < (int32_t)a1->f0x168_32);
    }
    v7 = (struct s_1403858a0_33 *)a1->f0x60_64;
    if (v7 != NULL) {
        v7->f0x68_32 = 1;
    }
    return;
}
