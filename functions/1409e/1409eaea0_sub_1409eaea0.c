/* sub_1409eaea0 @ 0x1409eaea0
 * 425 bytes, 24 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409eaede (indirect)
 *   0x1409eaeed (indirect)
 *   0x1409eaef1 sub_140506bf0
 *   0x1409eaf10 (indirect)
 *   0x1409eaf1f (indirect)
 *   0x1409eaf9e sub_140a217d0
 *   0x1409eb008 class_141b90da8::class_141b90da8 (46)
 *   0x1409eb023 sub_140a0ef40
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: void sub_1409eaea0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409eaea0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1409eaea0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eaea0_0) == 16, "");

struct s_1409eaea0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1409fdbe0_3 * */
    uint64_t f0x10_64; /* struct s_1409eaea0_33 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eaea0_1) == 32, "");

struct s_1409eaea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[44];
    uint64_t f0x118_64; /* pointer */
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[32];
    uint64_t f0x148_64; /* struct s_140a217d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eaea0_32) == 336, "");

struct s_1409eaea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eaea0_33) == 85, "");

struct s_140a217d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409fdbe0_3; /* likely: accessed elsewhere (types.h) */

struct class_141b90da8; /* likely: a class, its layout is in types.h */

// 0x1409eaea0 sub_1409eaea0 (425 bytes)
// likely: that there is no result (heuristic)
void sub_1409eaea0(struct s_1409eaea0_0 *a1, struct s_1409eaea0_1 *a2, void *a3)
{
    struct s_1409eaea0_32 *v1, *v7, *v12;
    void *v2, *v4, *v5;
    uint64_t v3, v6, v8;
    uint32_t v9, v11;
    struct s_1409eaea0_33 *v10;
    struct class_141b90da8 *v13;
    uint8_t local_78[96];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_1409eaea0_32 *)a1->f0x8_64;
    v2 = (void *)v1->f0x120_64;
    if ((v1->f0xe8_32 & 0x40000) == 0) {
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v4 = (void *)VCALL(v2, 0)(v2) /* likely */;
            if ((uint32_t)VCALL(v4, 52)(v4) /* likely */ == 0) {
                v3 = 0;
            } else {
                v3 = 1;
            }
        }
    } else if (v2 == NULL) {
        v3 = 2;
    } else {
        v5 = (void *)VCALL(v2, 0)(v2) /* likely */;
        v6 = VCALL(v5, 60)(v5) /* likely */;
        if ((uint32_t)sub_140506bf0((uint32_t)v6) == 0) {
            v3 = 2;
        } else {
            v3 = 3;
        }
    }
    v7 = (struct s_1409eaea0_32 *)a1->f0x8_64;
    v8 = ((uint64_t)((uint32_t)((uint64_t)v7->f0xe8_32 >> 14) & 7) * 57 + v3) * 104 + a1->f0x0_64;
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        v9 = 0;
    } else {
        v10 = (struct s_1409eaea0_33 *)a2->f0x10_64;
        if (v10 == NULL) {
            v9 = 0;
        } else if ((v10->f0x54_8 & 1) == 0) {
            v9 = 0;
        } else {
            v9 = 1;
        }
    }
    if (a2->f0x1c_32 == 2) {
        v11 = 0;
    } else if ((uint32_t)sub_140a217d0(v7->f0x148_64) != 0 || v9 != 0) {
        v11 = 1;
    } else {
        v11 = 0;
    }
    v12 = (struct s_1409eaea0_32 *)a1->f0x8_64;
    v13 = (struct class_141b90da8 *)class_141b90da8__ctor_46((struct class_141b90da8 *)local_78, v12->f0x118_64, v12->f0x120_64, a2->f0x8_64, *(uint8_t *)a3, a2->f0x18_32, v11, 0, 0, 1, 0, 0);
    sub_140a0ef40(v8 + 432, a1->f0x8_64, shadow_0, v13);
    return;
}
