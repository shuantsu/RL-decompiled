/* sub_140ebc840 @ 0x140ebc840
 * 311 bytes, 12 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ebc8a5 sub_1402d7bd0
 *   0x140ebc8c6 sub_140324c10
 *   0x140ebc8e7 sub_14094d1d0
 *   0x140ebc926 (indirect)
 *   0x140ebc94e sub_14094d1d0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1425174c0 g_1425174c0 read 8
 * interface:
 *   signature: void sub_140ebc840(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ebc840_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140ebc840_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebc840_0) == 128, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ebc840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebc840_32) == 1364, "");

struct s_140ebc840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebc840_33) == 1364, "");

// 0x140ebc840 sub_140ebc840 (311 bytes)
// likely: that there is no result (heuristic)
void sub_140ebc840(struct s_140ebc840_0 *a1, uint64_t a2, float a3)
{
    int32_t v1, v3, v8, v9, v10, v11;
    void *v2, *v16;
    int64_t v4;
    struct s_140ebc840_33 *v5;
    uint64_t v6, v7, v12, v13;
    struct s_140ebc840_32 *v14;
    float v15;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x78_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x70_64;
        v3 = 0;
        v4 = 0;
        do {
            if (*(uint64_u *)v2 == a2) {
                v5 = (struct s_140ebc840_33 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
                v6 = (int64_t)v3 << 4;
                *(float_u *)(a1->f0x70_64 + v6 + 8) = a3 + v5->f0x550_f32;
                v7 = a1->f0x70_64 + v6 + 12;
                *(uint32_u *)v7 = *(uint32_u *)v7 & 0xfffffffe;
                return;
            }
            v4 = v4 + 1;
            v2 = v2 + 16;
            v3 = v3 + 1;
        } while (v4 < v1);
    }
    v8 = a1->f0x78_32;
    v9 = a1->f0x7c_32;
    v10 = v8 + 1;
    a1->f0x78_32 = v10;
    if (v10 > v9) {
        v11 = (uint32_t)sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 16);
        a1->f0x7c_32 = v11;
        v12 = a1->f0x70_64;
        if (v12 != 0 || v11 >= 1) {
            a1->f0x70_64 = sub_140324c10(v12, (uint32_t)(v11 << 4), 8) /* likely */;
        }
    }
    v13 = ((int64_t)v8 << 4) + a1->f0x70_64;
    *(uint64_u *)v13 = a2;
    v14 = (struct s_140ebc840_32 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    shadow_0 = a2;
    v15 = a3 + v14->f0x550_f32;
    v16 = (void *)(v13 + 12);
    *(uint32_u *)v16 = *(uint32_u *)v16 & 0xfffffffe;
    *(float_u *)(v13 + 8) = v15;
    VCALL(a1, 69)(a1, *(uint64_u *)&g_1425174c0, (void *)a1 + 128, &shadow_0, 0) /* likely */;
    return;
}
