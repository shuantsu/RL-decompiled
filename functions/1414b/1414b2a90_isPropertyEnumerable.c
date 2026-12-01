/* isPropertyEnumerable @ 0x1414b2a90
 * name: isPropertyEnumerable (registration table, likely)
 * registered (likely) as "isPropertyEnumerable" in the table at 0x142017420 (8 entries)
 * 292 bytes, 11 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b2afd sub_141533860
 *   0x1414b2b1c (indirect)
 *   0x1414b2b47 (indirect)
 *   0x1414b2b63 sub_1414e77a0
 *   0x1414b2b6f sub_1414e77a0
 *   0x1414b2b90 sub_1413c5580
 *   0x1414b2ba2 sub_1414e77a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void isPropertyEnumerable(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b2a90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b2a90_33 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b2a90_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2a90_0) == 64, "");

struct s_1414b2a90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2a90_32) == 52, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b2a90_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2a90_33) == 9, "");

struct s_1414b2a90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2a90_34) == 28, "");

// 0x1414b2a90 isPropertyEnumerable (292 bytes)
// likely: that there is no result (heuristic)
void isPropertyEnumerable(struct s_1414b2a90_0 *a1)
{
    struct s_1414b2a90_33 *v1, *v10;
    struct s_1414b2a90_32 *v2;
    uint32_t v3, v12;
    struct s_141533860_0 *v4;
    void *v5, *v8;
    uint8_t v6, v7;
    uint64_t v9;
    struct s_1414b2a90_34 *v11;
    uint8_t local_28[2];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)a1->f0x38_32 < 1) {
        v1 = (struct s_1414b2a90_33 *)a1->f0x8_64;
        sub_1414e77a0(v1);
        v1->f0x0_8 = 2;
        v1->f0x8_8 = 0;
    } else {
        v2 = (struct s_1414b2a90_32 *)a1->f0x30_64;
        v3 = a1->f0x3c_32;
        if (v3 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
            v4 = NULL;
        } else {
            v4 = (struct s_141533860_0 *)(((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v3 >> 5 << 3)));
        }
        sub_141533860(v4, &shadow_0, v2, 0xffffffff, 0);
        v5 = (void *)a1->f0x10_64;
        v6 = (uint8_t)VCALL(v5, 9)(v5, a1->f0x30_64 + 232, &shadow_0, 0) /* likely */;
        if (v6 == 0) {
            v7 = v6;
        } else {
            v8 = (void *)a1->f0x10_64;
            v9 = a1->f0x30_64;
            *(uint16_u *)local_28 = 0;
            VCALL(v8, 5)(v8, v9 + 232, &shadow_0, local_28) /* likely */;
            v7 = (*(uint8_t *)&local_28[1] & 1) != 0 ? 0 : (uint32_t)v6;
            if (*(uint8_t *)local_28 >= 5) {
                sub_1414e77a0(local_28);
            }
        }
        v10 = (struct s_1414b2a90_33 *)a1->f0x8_64;
        sub_1414e77a0(v10);
        v10->f0x8_8 = v7;
        v10->f0x0_8 = 2;
        v11 = (struct s_1414b2a90_34 *)shadow_0;
        v12 = v11->f0x18_32;
        v11->f0x18_32 = v12 - 1;
        if (v12 == 1) {
            sub_1413c5580(v11);
            return;
        }
    }
    return;
}
