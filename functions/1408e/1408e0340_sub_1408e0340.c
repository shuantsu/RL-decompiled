/* sub_1408e0340 @ 0x1408e0340
 * 183 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e0379 sub_14053af80
 *   0x1408e0385 sub_14053e2c0
 *   0x1408e03ce (indirect)
 *   0x1408e03e6 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d0 g_1424f66d0 read|write 8
 * interface:
 *   signature: void sub_1408e0340(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408e0340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[860];
    uint8_t f0x4ec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e0340_0) == 1261, "");

struct s_1408e0340_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1408e0340_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e0340_1) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408e0340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408e0340_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e0340_32) == 136, "");

// 0x1408e0340 sub_1408e0340 (183 bytes)
// likely: that there is no result (heuristic)
void sub_1408e0340(struct s_1408e0340_0 *a1, struct s_1408e0340_1 *a2)
{
    void *v1;
    struct s_1408e0340_32 *v2;

    if ((a1->f0x4ec_8 & 2) == 0) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    v1 = *(ptr_u *)&g_1424f66d0;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
        sub_14053e2c0();
        v1 = *(ptr_u *)&g_1424f66d0;
        if (v1 == NULL) goto L_b9;
    }
    v2 = (struct s_1408e0340_32 *)a2->f0x50_64;
    if (v2 == NULL) {
        return;
    }
    while (v2 != v1) {
        v2 = (struct s_1408e0340_32 *)v2->f0x80_64;
        if (v2 == NULL) {
            return;
        }
    }
L_b9:
    VCALL(a2, 151)(a2, (a1->f0x18c_32 >> 5) & 1, v1) /* likely */;
    VCALL(a2, 152)(a2, (a1->f0x18c_32 >> 6) & 1) /* likely */;
    return;
}
