/* sub_140da1120 @ 0x140da1120
 * 373 bytes, 16 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da118b sub_140324c10
 *   0x140da11ac memcpy (import)
 *   0x140da11d8 sub_140324c10
 *   0x140da11f9 memcpy (import)
 *   0x140da1208 sub_1403c4d50
 *   0x140da1231 sub_140396550
 *   0x140da1244 sub_140324820
 *   0x140da126a sub_140da6ed0
 *   0x140da127d sub_140da0f10
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e32630 u"UAkDevice::PlaySound - SourceActor is NULL (sound %s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_140da1120(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140da1120_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140da1120_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da1120_1) == 60, "");

struct s_140da1120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140da6ed0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da1120_0) == 152, "");

struct s_140da1120_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da1120_3) == 12, "");

struct s_140da1120_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da1120_2) == 12, "");

struct s_140da6ed0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140da0f10_0; /* likely: accessed elsewhere (types.h) */

// 0x140da1120 sub_140da1120 (373 bytes)
// likely: the result (heuristic)
uint64_t sub_140da1120(struct s_140da1120_0 *a1, struct s_140da1120_1 *a2, struct s_140da1120_2 *a3, struct s_140da1120_3 *a4)
{
    struct s_140da6ed0_0 *v1;
    struct s_140da0f10_0 *v2;
    uint32_t v3;
    uint64_t v4, v6, v8;
    int32_t v5, v7;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (struct s_140da6ed0_0 *)a1->f0x90_64;
    local_28 = a4->f0x0_64;
    local_20 = a4->f0x8_32;
    local_18 = a3->f0x0_64;
    *(uint32_u *)local_10 = a3->f0x8_32;
    if (v1 != NULL) {
        if (a2 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct s_140da0f10_0 *)sub_140da6ed0(v1, &local_18, &local_28);
            if (v2 != NULL) {
                sub_140da0f10(v2, a2);
            }
        }
        return (uint64_t)v2;
    }
    if (a2 != NULL) {
        if (a2->f0x38_32 != -1) {
            sub_1403c4d50((void *)a2 + 72, &local_18);
            v3 = *(uint32_u *)local_10;
        } else {
            local_18 = 0;
            *(uint32_u *)local_10 = 16;
            *(uint32_u *)&local_10[4] = 16;
            v4 = sub_140324c10(0, 32, 8) /* likely */;
            local_18 = v4;
            v5 = *(uint32_u *)local_10;
            if (v5 == 0) {
                v3 = v5;
            } else {
                memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
                v3 = *(uint32_u *)local_10;
            }
        }
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 5;
        *(uint32_u *)&local_10[4] = 5;
        v6 = sub_140324c10(v1, 10, 8) /* likely */;
        local_18 = v6;
        v7 = *(uint32_u *)local_10;
        if (v7 == 0) {
            v3 = v7;
        } else {
            memcpy(v6, u"None", (int64_t)v7 << 1) /* likely */;
            v3 = *(uint32_u *)local_10;
        }
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 775, u"UAkDevice::PlaySound - SourceActor is NULL (sound %s)", v3 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v8 = local_18;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return 0;
}
