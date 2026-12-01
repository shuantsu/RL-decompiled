/* sub_140ebeca0 @ 0x140ebeca0
 * 493 bytes, 22 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ebed0a sub_1408db2a0
 *   0x140ebed16 sub_1408ddd90
 *   0x140ebed5d sub_14053b0c0
 *   0x140ebed69 sub_14053e3c0
 *   0x140ebeda0 sub_1408e0620
 *   0x140ebedb1 sub_14094d270
 *   0x140ebedc4 sub_1408e01d0
 *   0x140ebedd8 (indirect)
 *   0x140ebedeb (indirect)
 *   0x140ebee11 sub_1402d7bd0
 *   0x140ebee39 sub_140324c10
 *   0x140ebee6f sub_140f43710
 * structure: 16 ifs, 0 switches, 2 loops, 8 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66a0 g_1424f66a0 read|write 8
 *   0x1424ff820 g_1424ff820 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140ebeca0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ebeca0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140ebeca0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebeca0_1) == 88, "");

struct s_140ebeca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64; /* struct s_140ebeca0_32 * */
    uint8_t _pad_0x308[168];
    uint64_t f0x3b0_64; /* pointer */
    uint32_t f0x3b8_32;
    uint32_t f0x3bc_32;
    uint64_t f0x3c0_64; /* struct s_1408d51f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebeca0_0) == 968, "");

struct s_140ebeca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* struct s_140ebeca0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebeca0_32) == 272, "");

struct s_140ebeca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebeca0_33) == 120, "");

struct s_140ebeca0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64; /* struct s_1408e0620_1 * */
    uint64_t f0x80_64; /* struct s_1408e01d0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebeca0_34) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ebeca0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ebeca0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebeca0_35) == 136, "");

struct s_1408e0620_1; /* likely: accessed elsewhere (types.h) */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_1408e01d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1408d51f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ebeca0 sub_140ebeca0 (493 bytes)
// likely: that there is no result (heuristic)
void sub_140ebeca0(struct s_140ebeca0_0 *a1, struct s_140ebeca0_1 *a2, int32_t a3, void *a4)
{
    uint64_t v1, v12, v13;
    struct s_140ebeca0_34 *v2;
    bool v3;
    void *v4, *v7;
    struct s_140ebeca0_35 *v5, *v8;
    struct s_14094d270_0 *v6;
    int32_t v9, v10, v11;

    v1 = *(uint64_u *)(a4 + (((uint32_t)a3 & 0xfffffffd) != 0 ? (uint32_t)20 : 12));
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x300_64 + 264) + 112) + ((int64_t)a3 << 3));
    v3 = a2 == NULL;
    if (!v3) {
        v4 = *(ptr_u *)&g_1424ff820;
        if (v4 == NULL) {
            *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
            sub_1408ddd90();
            v4 = *(ptr_u *)&g_1424ff820;
            if (v4 == NULL) goto L_b13;
        }
        v5 = (struct s_140ebeca0_35 *)a2->f0x50_64;
        if (v5 == NULL) goto L_b6;
        while (v5 != v4) {
            v5 = (struct s_140ebeca0_35 *)v5->f0x80_64;
            if (v5 == NULL) goto L_b6;
        }
    L_b13:
        sub_1408e0620(a2, v2->f0x78_64, 0);
        v6 = *(ptr_u *)&g_1424ffc98;
        if (v6 == NULL) goto L_b17;
        if ((uint32_t)sub_14094d270(v6) == 0) goto L_b17;
        sub_1408e01d0(a2, v2->f0x80_64);
        goto L_b17;
    }
L_b6:
    if (!v3) {
        v7 = *(ptr_u *)&g_1424f66a0;
        if (v7 == NULL) {
            *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
            sub_14053e3c0();
            v7 = *(ptr_u *)&g_1424f66a0;
            if (v7 == NULL) {
                VCALL(a2, 171)(a2, v2->f0x70_64, 0) /* likely */;
                goto L_b17;
            }
        }
        v8 = (struct s_140ebeca0_35 *)a2->f0x50_64;
        if (v8 != NULL) {
            while (v8 != v7) {
                v8 = (struct s_140ebeca0_35 *)v8->f0x80_64;
                if (v8 == NULL) goto L_b17;
            }
            VCALL(a2, 171)(a2, v2->f0x70_64, 0) /* likely */;
        }
    }
L_b17:
    VCALL(a2, 157)(a2, a1->f0x3c0_64) /* likely */;
    v9 = a1->f0x3b8_32;
    v10 = a1->f0x3bc_32;
    v11 = v9 + 1;
    a1->f0x3b8_32 = v11;
    if (v11 > v10) {
        v12 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v10, 8);
        a1->f0x3bc_32 = v12;
        v13 = a1->f0x3b0_64;
        if (v13 != 0 || (int32_t)v12 >= 1) {
            a1->f0x3b0_64 = sub_140324c10(v13, (uint32_t)(v12 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x3b0_64 + ((int64_t)v9 << 3)) = a2;
    sub_140f43710(a1->f0x3c0_64, a2, a1->f0x300_64, (uint8_t)a3, a4, v1);
    return;
}
