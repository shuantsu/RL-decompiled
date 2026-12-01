/* sub_140894f70 @ 0x140894f70
 * 556 bytes, 25 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140894fd5 sub_140324c10
 *   0x140894ff8 memcpy (import)
 *   0x140895008 sub_1403c4d50
 *   0x140895033 sub_140396550
 *   0x140895048 sub_140324820
 *   0x1408950da sub_140371750
 *   0x140895110 sub_1407025f0
 *   0x14089515d sub_140371750
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cb1180 u"SetTimer() called on bStatic Actor %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140894f70(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140894f70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140894f70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[172];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[4];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140894f70_0) == 249, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140894f70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140894f70_32) == 8, "");

// 0x140894f70 sub_140894f70 (556 bytes)
// likely: that there is no result (heuristic)
void sub_140894f70(struct s_140894f70_0 *a1, float a2, uint32_t a3, uint64_t a4)
{
    struct s_140894f70_32 *v1;
    uint32_t v2, v16;
    uint64_t v3, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v17, v19;
    int32_t v4, v10, v18;
    uint64_t local_58;
    uint8_t local_50[8];

    if ((a1->f0xf8_8 & 1) == 0) {
        if ((int32_t)a1->f0xf0_32 < 1) {
            v1 = (void *)a1 + 232;
        } else {
            v2 = 0;
            v3 = 0;
            v4 = 0;
            do {
                if (v2 != 0) {
                    return;
                }
                v5 = v3 + a1->f0xe8_64;
                if (*(uint64_u *)(v5 + 4) != a4 || *(uint64_u *)(v5 + 24) != (uint64_t)a1) goto continue_b19;
                if (f32_unordered(a2, 0.0f) || f32_lessgreater(a2, 0.0f)) {
                    *(uint32_u *)v5 = *(uint32_u *)v5 ^ ((*(uint32_u *)v5 ^ a3) & 1);
                    *(float_u *)(v3 + a1->f0xe8_64 + 12) = a2;
                    *(uint32_u *)(v3 + a1->f0xe8_64 + 16) = 0;
                } else {
                    *(uint32_u *)(v5 + 12) = 0;
                }
                v6 = (int64_t)v4 * 40;
                v7 = a1->f0xe8_64 + v6;
                *(uint32_u *)v7 = *(uint32_u *)v7 & 0xfffffffd;
                v8 = a1->f0xe8_64 + v6;
                *(uint32_u *)v8 = *(uint32_u *)v8 | 4;
                v9 = sub_140371750(a1);
                *(uint32_u *)(v3 + a1->f0xe8_64 + 32) = v9;
                v2 = 1;
            continue_b19:
                v10 = v4 + 1;
                v3 = v3 + 40;
                v4 = v10;
            } while (v4 < (int32_t)a1->f0xf0_32);
            if (v2 != 0) {
                return;
            }
            v1 = (void *)a1 + 232;
        }
        v11 = (int64_t)(int32_t)sub_1407025f0(v1, 1) * 40;
        *(ptr_u *)(v1->f0x0_64 + v11 + 24) = a1;
        *(uint64_u *)(v1->f0x0_64 + v11 + 4) = a4;
        v12 = v1->f0x0_64 + v11;
        *(uint32_u *)v12 = *(uint32_u *)v12 ^ ((*(uint32_u *)v12 ^ a3) & 1);
        *(float_u *)(v1->f0x0_64 + v11 + 12) = a2;
        *(uint32_u *)(v1->f0x0_64 + v11 + 16) = 0;
        v13 = v1->f0x0_64 + v11;
        *(uint32_u *)v13 = *(uint32_u *)v13 & 0xfffffffd;
        v14 = v1->f0x0_64 + v11;
        *(uint32_u *)v14 = *(uint32_u *)v14 | 4;
        v15 = sub_140371750(a1);
        *(uint32_u *)(v1->f0x0_64 + v11 + 32) = v15;
        *(uint32_u *)(v1->f0x0_64 + v11 + 20) = 0x3f800000;
    } else {
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_58);
            v16 = *(uint32_u *)local_50;
        } else {
            local_58 = 0;
            *(uint32_u *)local_50 = 16;
            *(uint32_u *)&local_50[4] = 16;
            v17 = sub_140324c10(0, 32, 8) /* likely */;
            local_58 = v17;
            v18 = *(uint32_u *)local_50;
            if (v18 == 0) {
                v16 = v18;
            } else {
                memcpy(v17, u"<uninitialized>", (int64_t)v18 << 1) /* likely */;
                v16 = *(uint32_u *)local_50;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"SetTimer() called on bStatic Actor %s", v16 != 0 ? local_58 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_50 = 0;
        v19 = local_58;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
        }
    }
    return;
}
