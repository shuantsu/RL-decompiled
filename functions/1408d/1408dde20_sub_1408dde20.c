/* sub_1408dde20 @ 0x1408dde20
 * 288 bytes, 19 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408dde54 (indirect)
 *   0x1408dde8e sub_14070e710
 *   0x1408dde9a sub_140713f00
 *   0x1408ddeee (indirect)
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb818 g_1424fb818 read 8
 *   0x1424fd958 g_1424fd958 read|write 8
 * interface:
 *   signature: i32@rax sub_1408dde20(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408dde20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dde20_32) == 12, "");

struct s_1408dde20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408dde20_34 * */
    uint8_t _pad_0x58[488];
    uint64_t f0x240_64; /* pointer */
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dde20_33) == 588, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408dde20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408dde20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dde20_34) == 136, "");

// 0x1408dde20 sub_1408dde20 (288 bytes)
// likely: the result (heuristic)
int32_t sub_1408dde20(uint64_t a1)
{
    void *v1, *v6, *v10;
    struct s_1408dde20_32 *v2;
    uint64_t v3, v8;
    int32_t v4, v9, v11, v12;
    struct s_1408dde20_33 *v5;
    struct s_1408dde20_34 *v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_1424fb818;
    v2 = (struct s_1408dde20_32 *)VCALL(v1, 0)(v1) /* likely */;
    if ((int32_t)v2->f0x8_32 < 1) {
        return 0;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + v2->f0x0_64);
        if (v5 != NULL) {
            if (*(uint64_u *)&g_1424fd958 == 0) {
                *(uint64_u *)&g_1424fd958 = sub_14070e710(u"Engine");
                sub_140713f00();
            }
            v6 = *(ptr_u *)&g_1424fd958;
            if (v6 != NULL) {
                v7 = (struct s_1408dde20_34 *)v5->f0x50_64;
                if (v7 == NULL) {
                    v5 = NULL;
                } else {
                    while (v7 != v6) {
                        v7 = (struct s_1408dde20_34 *)v7->f0x80_64;
                        if (v7 == NULL) {
                            v5 = NULL;
                            break;
                        }
                    }
                }
            }
        }
        if ((int32_t)v5->f0x248_32 < 1) goto continue_b15;
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v8 + v5->f0x240_64);
            if (VCALL(v10, 78)(v10) /* likely */ == a1) {
                return 1;
            }
            v11 = v9 + 1;
            v8 = v8 + 8;
            v9 = v11;
        } while (v9 < (int32_t)v5->f0x248_32);
    continue_b15:
        v12 = v4 + 1;
        v3 = v3 + 8;
        v4 = v12;
    } while (v4 < (int32_t)v2->f0x8_32);
    return 0;
}
