/* sub_14173f950 @ 0x14173f950
 * 374 bytes, 18 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173f9b2 (indirect)
 *   0x14173f9c2 (indirect)
 *   0x14173f9d4 sub_14135f720
 *   0x14173f9f8 sub_14140a470
 *   0x14173fa8b sub_1413c7750
 *   0x14173faa1 (indirect)
 * tail calls:
 *   sub_1413c7750
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14173f950(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141517f50_32 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14173f950_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173f950_32) == 107, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c7750_0; /* likely: accessed elsewhere (types.h) */

struct s_14173f950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173f950_33) == 160, "");

struct s_14173f950_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173f950_34) == 40, "");

// 0x14173f950 sub_14173f950 (374 bytes)
// likely: that there is no result (heuristic)
void sub_14173f950(void *a1, int32_t a2)
{
    uint64_t v1, v4, v5, v7, v9, v11, v13, v14;
    void *v2, *v3;
    struct s_14173f950_32 *v6;
    struct s_14135f720_0 *v8;
    struct s_1413c7750_0 *v10;
    struct s_14173f950_33 *v12;

    v1 = a2;
    v2 = a1 + 232 + (v1 << 5);
    v3 = v2 + 8;
    if (*(uint64_u *)v3 != 0) {
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + *(uint64_u *)v2);
            if ((v6->f0x6a_8 >> 7 != 0 ? (uint64_t)v6 : 0) != 0) {
                if ((uint8_t)VCALL(v6, 75)(v6) /* likely */ != 0) {
                    VCALL(v6, 76)(v6) /* likely */;
                }
            }
            v7 = *(uint64_u *)v2 + v4;
            v8 = *(ptr_u *)v7;
            if (v8 != NULL) {
                sub_14135f720(v8);
            }
            *(uint64_u *)v7 = 0;
            v5 = v5 + 1;
            v4 = v4 + 16;
        } while (v5 < *(uint64_u *)v3);
    }
    sub_14140a470(v2, v2, 0);
    v9 = ((v1 + 7) << 5) + (uint64_t)a1;
    v10 = *(ptr_u *)v9;
    if (v10 == NULL) {
        return;
    }
    v11 = (uint64_t)v10 & 0xfffffffffffff000;
    v12 = *(ptr_u *)(*(uint64_u *)(v11 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)v10 - v11 - 56) / 56) << 3) + 40);
    v13 = v12->f0x90_64;
    if (v13 == 0) {
        v14 = 0;
    } else if (((uint8_t)v13 & 1) == 0) {
        v14 = (uint64_t)(v12->f0x98_64 != 0) + 1;
    } else {
        v14 = *(uint64_u *)((v13 & 0xfffffffffffffffe) + 8);
    }
    sub_1413c7750(v10, 0, v14);
    if (*(uint64_u *)(*(uint64_u *)v9 + 32) != 0) {
        sub_1413c7750(VCALL(a1, 70)(a1) /* likely */, 0, 1); return;
    }
    return;
}
