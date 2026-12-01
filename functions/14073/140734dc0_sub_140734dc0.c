/* sub_140734dc0 @ 0x140734dc0
 * 270 bytes, 20 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140734df5 sub_1405b7360
 *   0x140734e01 sub_1405bb1b0
 *   0x140734e43 (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f7cb0 g_1424f7cb0 read|write 8
 * interface:
 *   signature: i32@rax sub_140734dc0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406529b0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140734dc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[764];
    uint64_t f0x368_64;
    uint64_t f0x370_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140734dc0_0) == 888, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140734dc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140734dc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140734dc0_32) == 88, "");

struct s_140734dc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140734dc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140734dc0_33) == 136, "");

// 0x140734dc0 sub_140734dc0 (270 bytes)
// likely: the result (heuristic)
int32_t sub_140734dc0(struct s_140734dc0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v7;
    struct s_140734dc0_32 *v4;
    struct s_140734dc0_33 *v5;
    int32_t v6;

    if (*(uint32_u *)&g_1423b8e00 == 0) {
        if (a1->f0x368_64 == 0 || a1->f0x370_64 == 0) {
            return 0;
        }
        return 1;
    }
    v1 = *(ptr_u *)&g_1424f7cb0;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f7cb0 = sub_1405b7360(u"Engine");
        sub_1405bb1b0();
        v1 = *(ptr_u *)&g_1424f7cb0;
    }
    if ((int32_t)a1->f0x68_32 < 1) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + a1->f0x60_64);
        if (v4 == NULL) goto continue_b11;
        if ((uint32_t)VCALL(v4, 14)(v4) /* likely */ != 0) goto continue_b11;
        if (v1 != NULL) {
            v5 = (struct s_140734dc0_33 *)v4->f0x50_64;
            if (v5 == NULL) goto continue_b11;
            while (v5 != v1) {
                v5 = (struct s_140734dc0_33 *)v5->f0x80_64;
                if (v5 == NULL) goto continue_b11;
            }
        }
        return 1;
    continue_b11:
        v6 = v3 + 1;
        if (v6 >= (int32_t)a1->f0x68_32) {
            v7 = 0;
            break;
        }
        v2 = v2 + 8;
        v3 = v6;
    }
    return v7;
}
