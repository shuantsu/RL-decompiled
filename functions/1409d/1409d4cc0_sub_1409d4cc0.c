/* sub_1409d4cc0 @ 0x1409d4cc0
 * 351 bytes, 13 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d4d22 sub_14038f5c0
 *   0x1409d4da1 class_141b5e8a8::class_141b5e8a8
 *   0x1409d4dc3 sub_140828b70
 *   0x1409d4dcf sub_1408290b0
 *   0x1409d4de2 sub_1406c4d20
 *   0x1409d4df0 sub_14033a060
 *   0x1409d4dfe sub_1403378d0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141d06b62 u"UIInteraction"
 *   0x141d09ae0 u"UI"
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fec08 g_1424fec08 read|write 8
 *   0x1425008c8 g_1425008c8 read|write 8
 * interface:
 *   signature: i64@rax sub_1409d4cc0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409d4cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_1409d4cc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d4cc0_32) == 1912, "");

struct s_1409d4cc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_1409d4cc0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d4cc0_33) == 160, "");

struct s_1409d4cc0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d4cc0_16) == 320, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1409d4cc0 sub_1409d4cc0 (351 bytes)
// likely: the result (heuristic)
void *sub_1409d4cc0(void)
{
    struct s_1409d4cc0_32 *v1;
    struct s_1409d4cc0_33 *v2;
    struct s_1409d4cc0_16 *v3;
    struct s_1403378d0_0 *v4;
    struct class_141b5e8a8 *v5;
    struct class_141b5e8a8 *v6;
    uint64_t v7;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 != NULL) {
        v2 = (struct s_1409d4cc0_33 *)v1->f0x770_64;
        if (v2 != NULL) {
            v3 = (struct s_1409d4cc0_16 *)v2->f0x98_64;
            if (v3 != NULL) {
                return (void *)v3->f0x138_64;
            }
        }
    }
    v4 = *(ptr_u *)&g_1425008c8;
    if (v4 == NULL) {
        v5 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v5, 0, 560, 12, 0, u"UIInteraction", u"Engine", u"UI", 0x408408400004000, class_141d097c8__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_1425008c8 = v6;
        v7 = *(uint64_u *)&g_1424fec08;
        if (v7 == 0) {
            *(uint64_u *)&g_1424fec08 = sub_140828b70(u"Engine");
            sub_1408290b0();
            v7 = *(uint64_u *)&g_1424fec08;
            v6 = *(ptr_u *)&g_1425008c8;
        }
        sub_14033a060(sub_1406c4d20(), v6, v7);
        v4 = *(ptr_u *)&g_1425008c8;
    }
    v3 = (struct s_1409d4cc0_16 *)sub_1403378d0(v4, 0);
    if (v3 != NULL) {
        return (void *)v3->f0x138_64;
    }
    return (void *)v3;
}
