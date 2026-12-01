/* sub_140da70d0 @ 0x140da70d0
 * 329 bytes, 16 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da7110 sub_140324c10
 *   0x140da7133 memcpy (import)
 *   0x140da7162 sub_140324c10
 *   0x140da7185 memcpy (import)
 *   0x140da7195 sub_1403c4d50
 *   0x140da71c0 sub_140396550
 *   0x140da71d5 sub_140324820
 *   0x140da71f3 sub_140da6ed0
 *   0x140da7206 sub_140da0f10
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
 *   signature: i64@rax sub_140da70d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408669f0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140da6ed0_1; /* likely: accessed elsewhere (types.h) */

struct s_140da70d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da70d0_1) == 60, "");

struct s_140da6ed0_0; /* likely: accessed elsewhere (types.h) */

struct s_140da6ed0_2; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140da0f10_0; /* likely: accessed elsewhere (types.h) */

// 0x140da70d0 sub_140da70d0 (329 bytes)
// likely: the result (heuristic)
struct s_140da0f10_0 *sub_140da70d0(struct s_140da6ed0_0 *a1, struct s_140da70d0_1 *a2, struct s_140da6ed0_1 *a3, struct s_140da6ed0_2 *a4)
{
    struct s_140da0f10_0 *v1;
    uint32_t v2;
    uint64_t v3, v5, v7;
    int32_t v4, v6;
    uint64_t local_18;
    uint8_t local_10[8];

    if (a1 != NULL) {
        if (a2 != NULL) {
            v1 = (struct s_140da0f10_0 *)sub_140da6ed0(a1, a3, a4);
            if (v1 != NULL) {
                sub_140da0f10(v1, a2);
            }
            return v1;
        }
    } else {
        if (a2 != NULL) {
            if (a2->f0x38_32 != -1) {
                sub_1403c4d50((void *)a2 + 72, &local_18);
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
            v5 = sub_140324c10(a1, 10, 8) /* likely */;
            local_18 = v5;
            v6 = *(uint32_u *)local_10;
            if (v6 == 0) {
                v2 = v6;
            } else {
                memcpy(v5, u"None", (int64_t)v6 << 1) /* likely */;
                v2 = *(uint32_u *)local_10;
            }
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 775, u"UAkDevice::PlaySound - SourceActor is NULL (sound %s)", v2 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_10 = 0;
        v7 = local_18;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
    }
    return NULL;
}
