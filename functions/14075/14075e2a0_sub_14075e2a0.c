/* sub_14075e2a0 @ 0x14075e2a0
 * 286 bytes, 11 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cce30
 * calls:
 *   0x14075e2c2 sub_14038f5c0
 *   0x14075e327 (indirect)
 *   0x14075e36d sub_140324c10
 *   0x14075e383 memcpy (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b258 g_141b7b258 stored
 *   0x141b8b930 g_141b8b930 stored
 *   0x141c95828 g_141c95828 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_14075e2a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c95828; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_32, f0x38_64, f0x3c_32 */

struct s_14075e2a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075e2a0_32) == 60, "");

// 0x14075e2a0 sub_14075e2a0 (286 bytes)
// likely: the result (heuristic)
void *sub_14075e2a0(void *a1, void *a2)
{
    struct class_141c95828 *v1;
    struct s_14075e2a0_32 *v2;
    uint64_t v3, v6;
    void *v4;
    int32_t v5;

    if (*(uint64_u *)a2 == 0) {
        *(uint64_u *)a1 = 0;
        return a1;
    }
    v1 = (struct class_141c95828 *)sub_14038f5c0(64) /* likely */;
    if (v1 != NULL) {
        v2 = *(ptr_u *)a2;
        v1->vt = (void *)&g_141b7b258;
        *(uint128_u *)((void *)v1 + 8) = *(uint128_u *)((void *)v2 + 8);
        v1->f0x18_64 = v2->f0x18_64;
        v1->f0x20_32 = v1->f0x20_32 ^ ((v1->f0x20_32 ^ v2->f0x20_32) & 1);
        v1->vt = (void *)&g_141b8b930;
        v3 = v2->f0x28_64;
        v1->f0x28_64 = v3;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_1424f43b0;
            VCALL(v4, 203)(v4, v3) /* likely */;
        }
        v1->vt = (void *)&g_141c95828;
        v1->f0x30_64 = 0;
        v1->f0x38_64 = 0;
        if ((void *)&v1->f0x30_64 != &v2->f0x30_64) {
            v5 = v2->f0x38_32;
            if (v5 >= 1) {
                v1->f0x3c_32 = v5;
                v6 = sub_140324c10(0, (uint32_t)(v5 << 2), 8) /* likely */;
                v1->f0x30_64 = v6;
                memcpy(v6, v2->f0x30_64, (int64_t)(int32_t)v2->f0x38_32 << 2) /* likely */;
                v1->f0x38_32 = v2->f0x38_32;
            }
        }
    }
    *(ptr_u *)a1 = v1;
    return a1;
}
