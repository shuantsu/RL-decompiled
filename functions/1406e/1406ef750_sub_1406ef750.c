/* sub_1406ef750 @ 0x1406ef750
 * 287 bytes, 17 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406ef7a3 sub_14044fa20
 *   0x1406ef7af sub_140453530
 *   0x1406ef7f7 sub_1403ab3f0
 *   0x1406ef820 sub_1403963c0
 *   0x1406ef835 sub_140324820
 *   0x1406ef842 sub_140459f20
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141c77ee8 u"DETACHING DECAL!!!!!! %d %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f3a70 g_1424f3a70 read|write 8
 * interface:
 *   signature: void sub_1406ef750(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406ef750_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1406ef750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ef750_0) == 124, "");

struct s_1406ef750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406ef750_33 * */
    uint8_t _pad_0x58[672];
    uint32_t f0x2f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ef750_32) == 764, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1406ef750_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406ef750_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ef750_33) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406ef750 sub_1406ef750 (287 bytes)
// likely: that there is no result (heuristic)
void sub_1406ef750(struct s_1406ef750_0 *a1, uint32_t a2)
{
    uint64_t v1, v6;
    int32_t v2, v7;
    struct s_1406ef750_32 *v3;
    void *v4;
    struct s_1406ef750_33 *v5;
    uint64_t local_28;
    uint8_t local_20[8];

    if ((int32_t)a1->f0x78_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0x70_64);
        if (v3 == NULL) goto continue_b15;
        if (*(uint64_u *)&g_1424f3a70 == 0) {
            *(uint64_u *)&g_1424f3a70 = sub_14044fa20(u"Engine");
            sub_140453530();
        }
        v4 = *(ptr_u *)&g_1424f3a70;
        if (v4 != NULL) {
            v5 = (struct s_1406ef750_33 *)v3->f0x50_64;
            if (v5 == NULL) goto continue_b15;
            while (v5 != v4) {
                v5 = (struct s_1406ef750_33 *)v5->f0x80_64;
                if (v5 == NULL) goto continue_b15;
            }
        }
        if (v3->f0x2f8_32 != a2) goto continue_b15;
        sub_1403ab3f0(v3, &local_28, 0);
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"DETACHING DECAL!!!!!! %d %s", a2, *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_20 = 0;
        v6 = local_28;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
            local_28 = 0;
        }
        sub_140459f20(v3);
    continue_b15:
        v7 = v2 + 1;
        v1 = v1 + 8;
        v2 = v7;
    } while (v2 < (int32_t)a1->f0x78_32);
    return;
}
