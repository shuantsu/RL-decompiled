/* sub_14187eae0 @ 0x14187eae0
 * 336 bytes, 11 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffd30
 * calls:
 *   0x14187eb34 TlsGetValue (import)
 *   0x14187eb42 sub_14180d7e0
 *   0x14187eb4f sub_1417dbf90
 *   0x14187eb65 sub_1417c06e0
 *   0x14187eb96 sub_14187f0c0
 *   0x14187ebd9 TlsGetValue (import)
 *   0x14187ebe7 sub_14180d7e0
 *   0x14187ebf4 sub_1417d9950
 *   0x14187ec0a sub_1417c07d0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: void sub_14187eae0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14187eae0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14187eae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187eae0_0) == 32, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x518_64, f0x560_32 */

struct s_14187eae0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14187eae0_33 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187eae0_32) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_14187eae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[26];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187eae0_33) == 28, "");

struct s_14187eae0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[420];
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187eae0_34) == 424, "");

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

// 0x14187eae0 sub_14187eae0 (336 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_14187eae0(struct s_14187eae0_0 *a1, struct class_14207d4d0 *a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    struct s_14187eae0_32 *v2;
    struct s_1417dbf90_0 *v3;
    uint32_t v4, v7;
    void *v5, *v10;
    uint64_t v6, v8;
    struct s_14187eae0_34 *v9;
    struct s_1417d9950_0 *v11;

    v1 = (uint8_t)(a2->f0x560_32 >> 7) & 1;
    v2 = (struct s_14187eae0_32 *)a2->f0x518_64;
    v3 = (struct s_1417dbf90_0 *)TlsGetValue(v2->f0x80_32, a2, a3, a4, 0xfffffffffffffffe, 13, v2, 0) /* likely */;
    if (v3 == NULL) {
        v3 = (struct s_1417dbf90_0 *)sub_14180d7e0(v2, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v3, 13);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v2->f0x0_64 + 26), 0);
    v4 = a1->f0x14_32;
    v5 = (void *)a1->f0x18_64;
    if (v4 != 0) {
        v6 = 0;
        v7 = v4;
        do {
            v8 = v6 << 3;
            v9 = *(ptr_u *)(v5 + v8);
            sub_14187f0c0(a1, v9, v1);
            v9->f0x1a4_32 = v9->f0x1a4_32 & 0xffffffbf;
            if (((uint8_t)(v9->f0x1a4_32 >> 5) & 1) != 0) {
                v6 = (uint32_t)v6 + 1;
            } else {
                a1->f0x14_32 = a1->f0x14_32 - 1;
                v10 = (void *)a1->f0x18_64;
                *(uint64_u *)(v10 + v8) = *(uint64_u *)(v10 + ((uint64_t)a1->f0x14_32 << 3));
                v9->f0x1a4_32 = v9->f0x1a4_32 & 0xffffffef;
                v7 = v7 - 1;
            }
        } while ((uint32_t)v6 < v7);
    }
    v11 = (struct s_1417d9950_0 *)TlsGetValue(v2->f0x80_32) /* likely */;
    if (v11 == NULL) {
        v11 = (struct s_1417d9950_0 *)sub_14180d7e0(v2, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v11, 13);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v2->f0x0_64 + 26), 0);
    return;
}
