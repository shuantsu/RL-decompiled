/* sub_140ec03d0 @ 0x140ec03d0
 * 372 bytes, 22 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec0423 sub_14053a3a0
 *   0x140ec042f sub_14053dba0
 *   0x140ec048b sub_140afc070
 *   0x140ec0497 sub_140afe170
 *   0x140ec0520 (indirect)
 * structure: 14 ifs, 0 switches, 2 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d8 g_1424f66d8 read|write 8
 *   0x142508d60 g_142508d60 read|write 8
 * interface:
 *   signature: i64@rax sub_140ec03d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ec03d0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec03d0_3) == 12, "");

struct s_140ec03d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ec03d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec03d0_1) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ec03d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ec03d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec03d0_32) == 136, "");

struct s_140ec03d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ec03d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec03d0_33) == 136, "");

// 0x140ec03d0 sub_140ec03d0 (372 bytes)
// likely: the result (heuristic)
uint64_t sub_140ec03d0(uint64_t a1, struct s_140ec03d0_1 *a2, uint64_t a3, struct s_140ec03d0_3 *a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v12;
    bool v4;
    void *v5, *v6, *v10, *v11, *v13;
    struct s_140ec03d0_1 *v7;
    struct s_140ec03d0_32 *v8;
    struct s_140ec03d0_33 *v9;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a4->f0x0_32;
    v2 = a4->f0x4_32;
    v3 = a4->f0x8_32;
    v4 = a2 == NULL;
    if (!v4) {
        v5 = *(ptr_u *)&g_1424f66d8;
        if (v5 == NULL) {
            *(uint64_u *)&g_1424f66d8 = sub_14053a3a0(u"Engine");
            sub_14053dba0();
            v5 = *(ptr_u *)&g_1424f66d8;
            if (v5 == NULL) {
                v6 = (void *)a2 + 80;
                v7 = a2;
                goto L_b8;
            }
        }
        v8 = (struct s_140ec03d0_32 *)a2->f0x50_64;
        while (v8 != NULL) {
            if (v8 == v5) {
                v6 = (void *)a2 + 80;
                v7 = a2;
                goto L_b8;
            }
            v8 = (struct s_140ec03d0_32 *)v8->f0x80_64;
        }
    }
    if (v4) {
        v7 = NULL;
        v9 = (struct s_140ec03d0_33 *)80;
        a2 = NULL;
        goto L_b14;
    }
    v6 = (void *)a2 + 80;
    v7 = NULL;
L_b8:
    v10 = *(ptr_u *)&g_142508d60;
    if (v10 == NULL) {
        *(uint64_u *)&g_142508d60 = sub_140afc070(u"Engine");
        v9 = (struct s_140ec03d0_33 *)sub_140afe170();
        v10 = *(ptr_u *)&g_142508d60;
        if (v10 == NULL) goto L_b14;
    }
    v9 = *(ptr_u *)v6;
    if (v9 == NULL) {
        a2 = NULL;
    } else {
        while (v9 != v10) {
            v9 = (struct s_140ec03d0_33 *)v9->f0x80_64;
            if (v9 == NULL) {
                a2 = NULL;
                break;
            }
        }
    }
L_b14:
    if (v7 == NULL) {
        if (a2 == NULL) {
            return (uint64_t)v9;
        }
        v11 = (void *)a2 + 600;
    } else {
        v11 = (void *)v7 + 600;
    }
    v12 = a5;
    v13 = *(ptr_u *)v11;
    local_48 = v1;
    local_44 = v2;
    local_40 = v3;
    local_3c = v12;
    v9 = (struct s_140ec03d0_33 *)VTCALL(v13, 5)(v11, a3, &local_48) /* likely */;
    return (uint64_t)v9;
}
