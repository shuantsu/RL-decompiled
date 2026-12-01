/* sub_140da83b0 @ 0x140da83b0
 * 311 bytes, 15 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da8401 sub_140324c10
 *   0x140da8424 memcpy (import)
 *   0x140da8453 sub_140324c10
 *   0x140da8476 memcpy (import)
 *   0x140da8486 sub_1403c4d50
 *   0x140da84b9 sub_140396550
 *   0x140da84ce sub_140324820
 *   0x140da84d7 enum AKRESULT AK::SoundEngine::UnregisterGameObj(uint64_t)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e306c0 u"UnregisterGameObj: ObjID=%d Name=%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142510000 g_142510000 read 1
 * interface:
 *   signature: void sub_140da83b0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140da8190_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140da83b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140da83b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da83b0_1) == 152, "");

struct s_140da83b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da83b0_32) == 60, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140da83b0 sub_140da83b0 (311 bytes)
// likely: that there is no result (heuristic)
void sub_140da83b0(uint64_t a1, struct s_140da83b0_1 *a2)
{
    struct s_140da83b0_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v7;
    int32_t v4, v6;
    uint64_t local_18;
    uint8_t local_10[8];

    if (a2 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_142510000 == 0) {
        return;
    }
    v1 = (struct s_140da83b0_32 *)a2->f0x90_64;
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
    sub_140396550(*(uint64_u *)&g_1422b1420, 1121, u"UnregisterGameObj: ObjID=%d Name=%s", a2, v2 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v7 = local_18;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    AK__SoundEngine__UnregisterGameObj(a2);
    return;
}
