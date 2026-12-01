/* sub_140804400 @ 0x140804400
 * 341 bytes, 18 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140804484 sub_140324c10
 *   0x1408044a7 memcpy (import)
 *   0x1408044d6 sub_140324c10
 *   0x1408044f9 memcpy (import)
 *   0x140804509 sub_1403c4d50
 *   0x140804534 sub_140396550
 *   0x140804549 sub_140324820
 * tail calls:
 *   sub_140807c60
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141ca2c20 u"%s is outside the world"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422dc0d0 g_1422dc0d0 arg
 * interface:
 *   signature: void sub_140804400(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140804400_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_140804400_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140804400_1) == 56, "");

struct s_140807c60_0; /* likely: accessed elsewhere (types.h) */

struct s_140804400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140804400_32) == 60, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140804400 sub_140804400 (341 bytes)
// likely: that there is no result (heuristic)
void sub_140804400(void *a1, struct s_140804400_1 *a2)
{
    struct s_140804400_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v7;
    int32_t v4, v6;
    uint64_t local_18;
    uint8_t local_10[8];

    if (!(-524288.0f > a2->f0xc_f32)) {
        if (!(a2->f0x0_f32 > 524288.0f) && !(-524288.0f > a2->f0x10_f32)) {
            if (!(a2->f0x4_f32 > 524288.0f) && !(-524288.0f > a2->f0x14_f32)) {
                if (!(a2->f0x8_f32 > 524288.0f)) {
                    sub_140807c60(*(uint64_u *)a1, a2, &g_1422dc0d0); return;
                }
            }
        }
    }
    v1 = (struct s_140804400_32 *)a2->f0x30_64;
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
    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"%s is outside the world", v2 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v7 = local_18;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return;
}
