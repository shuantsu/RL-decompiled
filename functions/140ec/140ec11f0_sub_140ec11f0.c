/* sub_140ec11f0 @ 0x140ec11f0
 * 296 bytes, 21 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec122a sub_14053a3a0
 *   0x140ec1236 sub_14053dba0
 *   0x140ec128f sub_140afc070
 *   0x140ec129b sub_140afe170
 *   0x140ec1300 (indirect)
 * structure: 14 ifs, 0 switches, 2 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d8 g_1424f66d8 read|write 8
 *   0x142508d60 g_142508d60 read|write 8
 * interface:
 *   signature: i64@rax sub_140ec11f0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (likely), v128 a3@xmm3 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ec11f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ec11f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec11f0_1) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ec11f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ec11f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec11f0_32) == 136, "");

struct s_140ec11f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ec11f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec11f0_33) == 136, "");

// 0x140ec11f0 sub_140ec11f0 (296 bytes)
// likely: the result; parameter a3, a4 (heuristic)
uint64_t sub_140ec11f0(uint64_t a1, struct s_140ec11f0_1 *a2, uint64_t a3, uint128_t a4)
{
    bool v1;
    void *v2, *v3, *v7, *v8;
    struct s_140ec11f0_1 *v4;
    struct s_140ec11f0_32 *v5;
    struct s_140ec11f0_33 *v6;

    v1 = a2 == NULL;
    if (!v1) {
        v2 = *(ptr_u *)&g_1424f66d8;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424f66d8 = sub_14053a3a0(u"Engine");
            sub_14053dba0();
            v2 = *(ptr_u *)&g_1424f66d8;
            if (v2 == NULL) {
                v3 = (void *)a2 + 80;
                v4 = a2;
                goto L_b7;
            }
        }
        v5 = (struct s_140ec11f0_32 *)a2->f0x50_64;
        while (v5 != NULL) {
            if (v5 == v2) {
                v3 = (void *)a2 + 80;
                v4 = a2;
                goto L_b7;
            }
            v5 = (struct s_140ec11f0_32 *)v5->f0x80_64;
        }
    }
    if (v1) {
        v4 = NULL;
        v6 = (struct s_140ec11f0_33 *)80;
        a2 = NULL;
        goto L_b13;
    }
    v3 = (void *)a2 + 80;
    v4 = NULL;
L_b7:
    v7 = *(ptr_u *)&g_142508d60;
    if (v7 == NULL) {
        *(uint64_u *)&g_142508d60 = sub_140afc070(u"Engine");
        v6 = (struct s_140ec11f0_33 *)sub_140afe170();
        v7 = *(ptr_u *)&g_142508d60;
        if (v7 == NULL) goto L_b13;
    }
    v6 = *(ptr_u *)v3;
    if (v6 == NULL) {
        a2 = NULL;
    } else {
        while (v6 != v7) {
            v6 = (struct s_140ec11f0_33 *)v6->f0x80_64;
            if (v6 == NULL) {
                a2 = NULL;
                break;
            }
        }
    }
L_b13:
    if (v4 == NULL) {
        if (a2 == NULL) {
            return (uint64_t)v6;
        }
        v8 = (void *)a2 + 600;
    } else {
        v8 = (void *)v4 + 600;
    }
    v6 = (struct s_140ec11f0_33 *)VCALL(v8, 3)(v8, a3, a4) /* likely */;
    return (uint64_t)v6;
}
