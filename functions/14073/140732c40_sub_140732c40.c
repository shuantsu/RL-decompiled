/* sub_140732c40 @ 0x140732c40
 * 321 bytes, 18 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140732ca8 sub_140824770
 *   0x140732cef sub_14094c8a0
 *   0x140732cfb sub_14094e8a0
 *   0x140732d36 sub_140733ef0
 *   0x140732d48 sub_14062e1e0
 *   0x140732d64 sub_14084b9c0
 * structure: 14 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424ffc90 g_1424ffc90 read|write 8
 * interface:
 *   signature: i64@rax sub_140732c40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14062e1e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140732c40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140732c40_1) == 12, "");

struct s_140732c40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1016];
    uint64_t f0x3f8_64; /* struct s_140732c40_16 * */
    uint8_t _pad_0x400[128];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140732c40_0) == 1164, "");

struct s_140732c40_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[684];
    uint8_t f0x2ac_8;
    uint8_t _pad_0x2ad[363];
    uint64_t f0x418_64; /* struct s_140732c40_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140732c40_16) == 1056, "");

struct s_140732c40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140732c40_33 * */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64; /* struct s_140733ef0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140732c40_32) == 112, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140732c40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140732c40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140732c40_33) == 136, "");

struct s_140733ef0_0; /* likely: accessed elsewhere (types.h) */

// 0x140732c40 sub_140732c40 (321 bytes)
// likely: the result (heuristic)
struct s_140732c40_16 *sub_140732c40(struct s_140732c40_0 *a1, struct s_140732c40_1 *a2, uint32_t a3, struct s_14062e1e0_0 *a4)
{
    struct s_140732c40_16 *v1;
    uint32_t v2;
    struct s_140732c40_32 *v3;
    void *v4;
    struct s_140732c40_33 *v5;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    if (a3 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_140732c40_16 *)a1->f0x3f8_64;
        while (v1 != NULL) {
            if ((v1->f0x2ac_8 & 2) != 0) {
                v2 = a2->f0x8_32;
                local_18 = a2->f0x0_64;
                local_28 = 0;
                local_20 = 0;
                local_10 = v2;
                if ((uint32_t)sub_140824770(v1, &local_18, &local_28) != 0) break;
            }
            v1 = (struct s_140732c40_16 *)v1->f0x418_64;
        }
    }
    if ((int32_t)a1->f0x488_32 >= 1) {
        v3 = *(ptr_u *)a1->f0x480_64;
        if (v3 != NULL) {
            if (v3->f0x68_64 != 0) {
                v4 = *(ptr_u *)&g_1424ffc90;
                if (v4 == NULL) {
                    *(uint64_u *)&g_1424ffc90 = sub_14094c8a0(u"Engine");
                    sub_14094e8a0();
                    v4 = *(ptr_u *)&g_1424ffc90;
                    if (v4 == NULL) {
                        a1 = (struct s_140732c40_0 *)sub_140733ef0(*(uint64_u *)(*(uint64_u *)a1->f0x480_64 + 104));
                        goto L_b15;
                    }
                }
                v5 = (struct s_140732c40_33 *)v3->f0x50_64;
                if (v5 != NULL) {
                    while (v5 != v4) {
                        v5 = (struct s_140732c40_33 *)v5->f0x80_64;
                        if (v5 == NULL) goto L_b15;
                    }
                    a1 = (struct s_140732c40_0 *)sub_140733ef0(*(uint64_u *)(*(uint64_u *)a1->f0x480_64 + 104));
                }
            }
        }
    }
L_b15:
    sub_14062e1e0(a4, (void *)a1 + 632);
    if (v1 != NULL) {
        sub_14084b9c0((void *)v1 + 688, a4, 1.0f);
    }
    return v1;
}
