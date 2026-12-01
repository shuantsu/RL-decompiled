/* sub_140e60050 @ 0x140e60050
 * 387 bytes, 17 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6009a (indirect)
 *   0x140e600a4 sub_1417096b8
 *   0x140e600bc sub_14038f5c0
 *   0x140e600fc sub_140c248e0
 *   0x140e60127 sub_140396550
 *   0x140e6013a sub_1403e2db0
 *   0x140e60165 (indirect)
 *   0x140e60181 sub_140396550
 *   0x140e601a7 (indirect)
 *   0x140e601b1 sub_1417096b8
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e51060 u"Listening for lan beacon requests on %d"
 *   0x141e510f0 u"Failed to init to lan beacon %s"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i8@rax sub_140e60050(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e60050_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e60050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140e60050_32 * */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e60050_0) == 145, "");

struct s_140e60050_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[14];
    uint64_t f0x10_64; /* pointer */
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e60050_32) == 26, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e60050 sub_140e60050 (387 bytes)
// likely: the result (heuristic)
int8_t sub_140e60050(struct s_140e60050_0 *a1, uint8_t a2)
{
    struct s_140e60050_32 *v1, *v3, *v7;
    void *v2, *v5, *v9;
    uint16_t v4;
    uint64_t v6, v10;
    uint32_t v8;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140e60050_32 *)a1->f0x78_64;
    if (v1 != NULL) {
        a1->f0x90_8 = 0;
        v2 = (void *)v1->f0x10_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1) /* likely */;
        }
        sub_14038f780();
        a1->f0x78_64 = 0;
    }
    v3 = (struct s_140e60050_32 *)sub_14038f5c0(40) /* likely */;
    shadow_0 = (uint64_t)v3;
    if (v3 != NULL) {
        *(uint128_u *)v3 = 0;
        v3->f0x0_16 = 2;
        v3->f0x10_64 = 0;
        *(uint128_u *)&v3->f0x18_16 = 0;
        v3->f0x18_16 = 2;
    }
    v4 = a1->f0x80_32;
    a1->f0x78_64 = (uint64_t)v3;
    if ((uint32_t)sub_140c248e0(v3, v4) /* likely */ == 0) {
        v5 = *(ptr_u *)&g_14250ade0;
        v6 = VCALL(v5, 18)(v5, 0xffffffff) /* likely */;
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Failed to init to lan beacon %s", v6) /* likely */;
        v7 = (struct s_140e60050_32 *)a1->f0x78_64;
        if (v7 == NULL) {
            v8 = 0x80004005;
        } else {
            a1->f0x90_8 = 0;
            v9 = (void *)v7->f0x10_64;
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1) /* likely */;
            }
            sub_14038f780();
            a1->f0x78_64 = 0;
            v8 = 0x80004005;
        }
    } else {
        v10 = a1->f0x80_32;
        a1->f0x90_8 = a2;
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Listening for lan beacon requests on %d", v10) /* likely */;
        if (a1->f0x90_8 != 2) {
            v8 = 0;
        } else {
            sub_1403e2db0(&local_38);
            a1->f0x88_64 = (local_34 << 4) | (uint64_t)local_38;
            v8 = 0;
        }
    }
    return v8 == 0;
}
