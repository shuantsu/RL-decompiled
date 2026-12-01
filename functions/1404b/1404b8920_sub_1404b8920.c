/* sub_1404b8920 @ 0x1404b8920
 * 410 bytes, 19 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b8937 sub_140393c60
 *   0x1404b8958 sub_1403adea0
 *   0x1404b8977 sub_140396550
 *   0x1404b8998 sub_1404b3770
 *   0x1404b89dc sub_140324c10
 *   0x1404b89ff memcpy (import)
 *   0x1404b8a2e sub_140324c10
 *   0x1404b8a51 memcpy (import)
 *   0x1404b8a61 sub_1403c4d50
 *   0x1404b8a87 sub_1403963c0
 *   0x1404b8a9c sub_140324820
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141ba8cd0 u"READ QWORD: %llu"
 *   0x141ba8d00 u"FJsonStructReader - cannot write qword values to properties ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: i32@rax sub_1404b8920(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404ad1a0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1404b8920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1404b8920_33 * */
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b8920_0) == 56, "");

struct s_1404b8920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10208];
    uint64_t f0x27e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b8920_32) == 10216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1404b8920_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_1404b8920_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b8920_33) == 88, "");

struct s_1404b8920_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b8920_34) == 492, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404b8920 sub_1404b8920 (410 bytes)
// likely: the result (heuristic)
int32_t sub_1404b8920(struct s_1404b8920_0 *a1, uint64_t a2)
{
    struct s_1404b8920_33 *v1;
    uint32_t v2;
    uint64_t v3, v5, v7, v8;
    int32_t v4, v6;
    uint64_t local_18;
    uint8_t local_10[8];

    if (*(uint32_u *)sub_140393c60() == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"READ QWORD: %llu", a2) /* likely */;
    } else if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 0x27e0), 0x100000000000) == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"READ QWORD: %llu", a2) /* likely */;
    }
    v1 = (struct s_1404b8920_33 *)a1->f0x18_64;
    if (v1 == NULL || (*(uint32_u *)(v1->f0x50_64 + 488) & 0x2000000) == 0) {
        if (a1->f0x34_32 != 0) {
            a1->f0x30_32 = a1->f0x30_32 + 1;
            return 1;
        }
        if (v1 != NULL) {
            if (v1->f0x38_32 != -1) {
                sub_1403c4d50((void *)v1 + 72, &local_18);
                v2 = *(uint32_u *)local_10;
            } else {
                local_18 = 0;
                *(uint32_u *)local_10 = 16;
                *(uint32_u *)&local_10[4] = 16;
                v3 = sub_140324c10(0, 32, 8) /* likely */;
                local_18 = v3;
                v4 = *(uint32_u *)local_10;
                if (v4 == 0) {
                    v2 = v4;
                } else {
                    memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
                    v2 = *(uint32_u *)local_10;
                }
            }
        } else {
            local_18 = 0;
            *(uint32_u *)local_10 = 5;
            *(uint32_u *)&local_10[4] = 5;
            v5 = sub_140324c10(v1, 10, 8) /* likely */;
            local_18 = v5;
            v6 = *(uint32_u *)local_10;
            if (v6 == 0) {
                v2 = v6;
            } else {
                memcpy(v5, u"None", (int64_t)v6 << 1) /* likely */;
                v2 = *(uint32_u *)local_10;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FJsonStructReader - cannot write qword values to properties of type %s", v2 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_10 = 0;
        v7 = local_18;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
    } else {
        v8 = sub_1404b3770(a1);
        if (v8 != 0) {
            *(uint64_u *)v8 = a2;
        }
    }
    a1->f0x30_32 = a1->f0x30_32 + 1;
    return 1;
}
