/* sub_140715520 @ 0x140715520
 * 257 bytes, 15 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071556a sub_140828c10
 *   0x140715576 sub_140829110
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424feba8 g_1424feba8 read|write 8
 * interface:
 *   signature: i32@rax sub_140715520(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140715520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint32_t f0x260_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715520_0) == 612, "");

struct s_140715520_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1144];
    uint64_t f0x478_64; /* struct s_140715520_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715520_1) == 1152, "");

struct s_140715520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140715520_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715520_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140715520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140715520_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715520_33) == 136, "");

struct s_140715520_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715520_34) == 1900, "");

// 0x140715520 sub_140715520 (257 bytes)
// likely: the result (heuristic)
int32_t sub_140715520(struct s_140715520_0 *a1, struct s_140715520_1 *a2)
{
    struct s_140715520_32 *v1;
    void *v2, *v7;
    struct s_140715520_33 *v3;
    struct s_140715520_34 *v4;
    uint64_t v5, v6;

    if (a1->f0x260_32 == 0) {
        return 1;
    }
    v1 = (struct s_140715520_32 *)a2->f0x478_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1424feba8;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424feba8 = sub_140828c10(u"Engine");
        sub_140829110();
        v2 = *(ptr_u *)&g_1424feba8;
        if (v2 == NULL) goto L_b8;
    }
    v3 = (struct s_140715520_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return 0;
    }
    while (v3 != v2) {
        v3 = (struct s_140715520_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            return 0;
        }
    }
L_b8:
    v4 = *(ptr_u *)&g_1424fb810;
    v5 = v4->f0x760_64;
    v6 = v5 + ((int64_t)(int32_t)v4->f0x768_32 << 3);
    if (v5 >= v6) {
        return (uint32_t)(a1->f0x260_32 == 0);
    }
    v7 = (void *)v5;
    while (*(uint64_u *)v7 != (uint64_t)v1) {
        v7 = v7 + 8;
        if ((uint64_t)v7 >= v6) {
            return (uint32_t)(a1->f0x260_32 == 0);
        }
    }
    return (uint32_t)((uint32_t)(((uint64_t)v7 - v5) >> 3) + 1 == a1->f0x260_32);
}
