/* sub_1404f6480 @ 0x1404f6480
 * 567 bytes, 37 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f6520 sub_1404dfe10
 *   0x1404f652c sub_1404e51a0
 *   0x1404f65fc sub_1404dfe10
 *   0x1404f6608 sub_1404e51a0
 * structure: 24 ifs, 0 switches, 5 loops, 7 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f5838 g_1424f5838 read|write 8
 * interface:
 *   signature: i32@rax sub_1404f6480(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404f6480_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f6480_0) == 12, "");

struct class_141bd6178; /* likely: a class, its layout is in types.h; fields used here: f0x838_64, f0x840_32 */

struct s_1404f6480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404f6480_33 * */
    uint8_t _pad_0x58[104];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f6480_32) == 216, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404f6480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404f6480_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f6480_33) == 136, "");

struct s_1404f6480_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404f6480_35 * */
    uint8_t _pad_0x58[104];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f6480_34) == 200, "");

struct s_1404f6480_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404f6480_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f6480_35) == 136, "");

// 0x1404f6480 sub_1404f6480 (567 bytes)
// likely: the result (heuristic)
int32_t sub_1404f6480(struct s_1404f6480_0 *a1, struct class_141bd6178 *a2)
{
    uint64_t v1, v5, v10, v18, v20;
    void *v2, *v6, *v7, *v8, *v9;
    int32_t v3, v11, v19, v21, v24, v25;
    uint32_t v4, v14, v15, v16, v17;
    struct s_1404f6480_32 *v12;
    struct s_1404f6480_33 *v13;
    struct s_1404f6480_34 *v22;
    struct s_1404f6480_35 *v23;

    if ((int32_t)a1->f0x8_32 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = *(ptr_u *)&g_1424f5838;
    v3 = 0;
    v4 = 0;
    do {
        v5 = a1->f0x0_64 + v1;
        v6 = (void *)(v5 + 20);
        v7 = (void *)(v5 + 16);
        v8 = (void *)(v5 + 24);
        v9 = (void *)(v5 + 28);
        if ((*(uint32_u *)v6 | *(uint32_u *)v7 | *(uint32_u *)v8 | *(uint32_u *)v9) != 0) {
            if ((int32_t)a2->f0x840_32 >= 1) {
                v10 = 0;
                v11 = 0;
                do {
                    v12 = *(ptr_u *)(v10 + a2->f0x838_64);
                    if (v12 == NULL) goto continue_b14;
                    if (v2 == NULL) {
                        *(uint64_u *)&g_1424f5838 = sub_1404dfe10(u"Engine");
                        sub_1404e51a0();
                        v2 = *(ptr_u *)&g_1424f5838;
                        if (v2 == NULL) goto L_b12;
                    }
                    v13 = (struct s_1404f6480_33 *)v12->f0x50_64;
                    if (v13 == NULL) goto continue_b14;
                    while (v13 != v2) {
                        v13 = (struct s_1404f6480_33 *)v13->f0x80_64;
                        if (v13 == NULL) goto continue_b14;
                    }
                L_b12:
                    v14 = v12->f0xd4_32;
                    v15 = v12->f0xd0_32;
                    v16 = v12->f0xcc_32;
                    v17 = v12->f0xc8_32;
                    if ((v14 | v15 | v16 | v17) == 0) goto continue_b14;
                    if (((v17 ^ *(uint32_u *)v7) | (v14 ^ *(uint32_u *)v9) | (v15 ^ *(uint32_u *)v8) | (v16 ^ *(uint32_u *)v6)) != 0) goto continue_b14;
                    v18 = v12->f0xc0_64;
                    if (*(uint64_u *)v5 == v18) goto continue_b33;
                    *(uint64_u *)v5 = v18;
                    v2 = *(ptr_u *)&g_1424f5838;
                    v4 = 1;
                    goto continue_b33;
                continue_b14:
                    v19 = v11 + 1;
                    v10 = v10 + 8;
                    v11 = v19;
                } while (v11 < (int32_t)a2->f0x840_32);
            }
        }
        if (*(uint32_u *)&g_1423b8e00 == 0 || *(uint32_u *)&g_1423c1728 != 0) goto continue_b33;
        if ((int32_t)a2->f0x840_32 < 1) goto continue_b33;
        v20 = 0;
        v21 = 0;
        do {
            v22 = *(ptr_u *)(v20 + a2->f0x838_64);
            if (v22 == NULL) goto continue_b29;
            if (v2 == NULL) {
                *(uint64_u *)&g_1424f5838 = sub_1404dfe10(u"Engine");
                sub_1404e51a0();
                v2 = *(ptr_u *)&g_1424f5838;
                if (v2 == NULL) goto L_b28;
            }
            v23 = (struct s_1404f6480_35 *)v22->f0x50_64;
            if (v23 == NULL) goto continue_b29;
            while (v23 != v2) {
                v23 = (struct s_1404f6480_35 *)v23->f0x80_64;
                if (v23 == NULL) goto continue_b29;
            }
        L_b28:
            if (v22->f0xc0_64 != *(uint64_u *)v5) goto continue_b29;
            *(uint128_u *)v7 = *(uint128_u *)((void *)v22 + 200);
            v2 = *(ptr_u *)&g_1424f5838;
            v4 = 1;
            goto continue_b33;
        continue_b29:
            v24 = v21 + 1;
            v20 = v20 + 8;
            v21 = v24;
        } while (v21 < (int32_t)a2->f0x840_32);
    continue_b33:
        v25 = v3 + 1;
        v1 = v1 + 32;
        v3 = v25;
    } while (v3 < (int32_t)a1->f0x8_32);
    return v4;
}
