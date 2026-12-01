/* sub_1408cf920 @ 0x1408cf920
 * 334 bytes, 13 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408cf96a (indirect)
 *   0x1408cf995 (indirect)
 *   0x1408cf9a8 sub_140900e00
 *   0x1408cf9dd sub_140324c10
 *   0x1408cfa00 memcpy (import)
 *   0x1408cfa10 sub_1403c4d50
 *   0x1408cfa3b sub_140396550
 *   0x1408cfa50 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cdec90 u"GetSocketByName(): No SkeletalMesh for %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1408cf920(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408cf920_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cf920_1) == 48, "");

struct s_1408cf920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[580];
    uint64_t f0x280_64; /* struct s_140900e00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cf920_0) == 648, "");

struct s_140900e00_0; /* likely: accessed elsewhere (types.h) */

struct s_140900e00_16; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1408cf920 sub_1408cf920 (334 bytes)
// likely: that there is no result (heuristic)
void sub_1408cf920(struct s_1408cf920_0 *a1, struct s_1408cf920_1 *a2, void *a3)
{
    void *v1, *v3, *v4;
    uint8_t v2;
    struct s_140900e00_0 *v5;
    uint32_t v6;
    uint64_t v7, v9;
    int32_t v8;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v2 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (struct s_140900e00_0 *)a1->f0x280_64;
    if (v5 == NULL) {
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_18);
            v6 = *(uint32_u *)local_10;
        } else {
            local_18 = 0;
            *(uint32_u *)local_10 = 16;
            *(uint32_u *)&local_10[4] = 16;
            v7 = sub_140324c10(0, 32, 8) /* likely */;
            local_18 = v7;
            v8 = *(uint32_u *)local_10;
            if (v8 == 0) {
                v6 = v8;
            } else {
                memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
                v6 = *(uint32_u *)local_10;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"GetSocketByName(): No SkeletalMesh for %s", v6 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_10 = 0;
        v9 = local_18;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
        *(uint64_u *)a3 = 0;
    } else {
        *(uint64_u *)a3 = sub_140900e00(v5, shadow_0);
    }
    return;
}
