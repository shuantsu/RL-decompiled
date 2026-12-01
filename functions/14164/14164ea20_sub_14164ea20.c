/* sub_14164ea20 @ 0x14164ea20
 * 323 bytes, 32 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164ea7a (indirect)
 *   0x14164ea9a sub_141643ab0
 *   0x14164eaba sub_14135f720
 *   0x14164eacc sub_141622590
 *   0x14164eafc sub_141543270
 *   0x14164eb0e sub_14135f700
 *   0x14164eb4a (indirect)
 *   0x14164eb58 sub_141650390
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14164ea20(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14164ea20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_14164ea20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164ea20_0) == 32, "");

struct s_14164ea20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_141643ab0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164ea20_32) == 40, "");

struct s_141643ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_14164ea20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_14164ea20_32 * */
    uint64_t f0x18_64; /* struct s_14164ea20_34 * */
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64;
    uint64_t f0x60_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164ea20_33) == 104, "");

struct s_14164ea20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164ea20_34) == 36, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14164ea20 sub_14164ea20 (323 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_14164ea20(struct s_14164ea20_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v6, *v14;
    uint64_t v2;
    bool v3;
    uint32_t v5, v11, v13;
    struct s_14164ea20_32 *v7, *v9;
    struct s_14164ea20_33 *v8;
    struct s_14164ea20_34 *v10;
    struct s_14135f700_0 *v12;
    uint32_t local_28;
    uint64_t local_20;

    local_28 = 0;
    v1 = (void *)a1->f0x10_64;
    v2 = a2;
    local_20 = 0;
    v3 = v1 != NULL;
    if (v3) {
        v4 = v1;
    } else {
        v4 = (void *)a1->f0x8_64;
    }
    if (((uint8_t)(uint64_t)v4 & 1) != 0) {
        v4 = v4 - 1;
    }
    if (v4 == NULL) {
        v5 = 0;
        v6 = NULL;
    } else {
        if (!v3) {
            v1 = (void *)a1->f0x8_64;
        }
        if (((uint8_t)(uint64_t)v1 & 1) != 0) {
            v1 = v1 - 1;
        }
        if ((uint8_t)VCALL(v1, 22)(v1, v2, &local_28) /* likely */ != 0) {
            v7 = (struct s_14164ea20_32 *)a1->f0x18_64;
            v8 = (struct s_14164ea20_33 *)sub_141643ab0(v7->f0x20_64, 3);
            v8->f0x8_32 = 2;
            if (v7 != NULL) {
                v7->f0x8_32 = v7->f0x8_32 + 1;
            }
            v9 = (struct s_14164ea20_32 *)v8->f0x10_64;
            if (v9 != NULL) {
                sub_14135f720(v9);
            }
            v8->f0x10_64 = (uint64_t)v7;
            sub_141622590((void *)v8 + 56, &local_28);
            v8->f0x58_64 = 0;
            v10 = (struct s_14164ea20_34 *)v8->f0x18_64;
            if (v10 != NULL) {
                if (((uint8_t)(uint64_t)v10 & 1) == 0) {
                    v11 = v10->f0x20_32;
                    if ((v11 & 0x3fffff) != 0) {
                        v10->f0x20_32 = v11 - 1;
                        sub_141543270(v10);
                    }
                } else {
                    v8->f0x18_64 = (uint64_t)v10 - 1;
                }
                v8->f0x18_64 = 0;
            }
            v12 = (struct s_14135f700_0 *)v8->f0x60_64;
            if (v12 != NULL) {
                sub_14135f700(v12);
            }
            v8->f0x60_64 = 0;
        }
        v5 = local_28;
        v6 = (void *)local_20;
    }
    if ((uint8_t)(v5 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v5 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
    } else {
        v13 = *(uint32_u *)v6;
        *(uint32_u *)v6 = v13 - 1;
        if (v13 == 1) {
            v14 = *(ptr_u *)&g_14251f348;
            VCALL(v14, 12)(v14, v6) /* likely */;
            return;
        }
    }
    return;
}
