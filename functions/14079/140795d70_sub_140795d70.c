/* sub_140795d70 @ 0x140795d70
 * 280 bytes, 15 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140795d7f sub_14094d1d0
 *   0x140795e20 sub_1406566b0
 *   0x140795e2c sub_14065a750
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb648 g_1424fb648 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140795d70()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140795d70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1624];
    uint64_t f0x658_64; /* struct s_140795d70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140795d70_32) == 1632, "");

struct s_140795d70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_140795d70_34 * */
    uint8_t _pad_0x3a0[72];
    uint64_t f0x3e8_64; /* struct s_140795d70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140795d70_33) == 1008, "");

struct s_140795d70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140795d70_34) == 252, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140795d70 sub_140795d70 (280 bytes)
// likely: that there is no result (heuristic)
void sub_140795d70(void)
{
    struct s_140795d70_33 *v1;
    struct s_140795d70_34 *v2;
    uint64_t v3, v5, v7;
    int32_t v4, v8, v9, v10;
    void *v6;

    v1 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1624);
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = (struct s_140795d70_34 *)v1->f0x398_64;
        if (v2 == NULL) goto continue_b12;
        if ((int32_t)v2->f0xf8_32 < 1) goto continue_b12;
        v3 = 0;
        v4 = 0;
        do {
            v5 = v2->f0xf0_64 + v3;
            v6 = (void *)(v5 + 152);
            if (*(int32_u *)v6 < 1) goto continue_b11;
            v7 = 0;
            v8 = 0;
            do {
                if (*(uint64_u *)(v7 + *(uint64_u *)(v5 + 144)) == 0) goto continue_b10;
                if (*(uint64_u *)&g_1424fb648 == 0) {
                    *(uint64_u *)&g_1424fb648 = sub_1406566b0(u"Engine");
                    sub_14065a750();
                }
            continue_b10:
                v9 = v8 + 1;
                v7 = v7 + 32;
                v8 = v9;
            } while (v8 < *(int32_u *)v6);
        continue_b11:
            v10 = v4 + 1;
            v3 = v3 + 176;
            v4 = v10;
        } while (v4 < (int32_t)v2->f0xf8_32);
    continue_b12:
        v1 = (struct s_140795d70_33 *)v1->f0x3e8_64;
    } while (v1 != NULL);
    return;
}
