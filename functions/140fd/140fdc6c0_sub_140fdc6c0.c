/* sub_140fdc6c0 @ 0x140fdc6c0
 * 255 bytes, 11 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdc70c sub_140fdc860
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142518890 g_142518890 read|arg 8
 *   0x142518898 g_142518898 read 4
 *   0x1425188a0 g_1425188a0 read|write 4
 * interface:
 *   signature: i32@rax sub_140fdc6c0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdc6c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fdc6c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc6c0_1) == 16, "");

struct s_140fdc6c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140fdc6c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc6c0_32) == 120, "");

struct s_140fdc6c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140fdc6c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc6c0_33) == 120, "");

// 0x140fdc6c0 sub_140fdc6c0 (255 bytes)
// likely: the result (heuristic)
int32_t sub_140fdc6c0(uint64_t a1, struct s_140fdc6c0_1 *a2)
{
    struct s_140fdc6c0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v10, v11;
    uint64_t v7;
    struct s_140fdc6c0_33 *v8, *v9;

    v1 = (struct s_140fdc6c0_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = *(uint32_u *)&g_142518898;
    if (v2 == 0) {
        sub_140fdc860(&g_142518890, v2);
        v3 = *(uint32_u *)&g_142518898;
    } else if (!((float)(int64_t)(uint64_t)*(uint32_u *)&g_1425188a0 / (float)(int64_t)(uint64_t)v2 > 0.9f)) {
        v3 = v2;
    } else {
        sub_140fdc860(&g_142518890, v2);
        v3 = *(uint32_u *)&g_142518898;
    }
    if (v3 == 0) {
        return 1;
    }
    v4 = (((uint32_t)(uint64_t)v1 >> 16) ^ (uint32_t)(uint64_t)v1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint64_t)(v6 % v3) << 3;
    v8 = *(ptr_u *)(*(uint64_u *)&g_142518890 + v7);
    v9 = v8;
    while (v9 != NULL) {
        v10 = (((uint32_t)(uint64_t)v9 >> 16) ^ (uint32_t)(uint64_t)v9) * 0x85ebca6b;
        v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
        if (((v11 >> 16) ^ v11) == v6) {
            return 1;
        }
        v9 = (struct s_140fdc6c0_33 *)v9->f0x70_64;
    }
    v1->f0x70_64 = (uint64_t)v8;
    *(ptr_u *)(*(uint64_u *)&g_142518890 + v7) = v1;
    *(uint32_u *)&g_1425188a0 = *(uint32_u *)&g_1425188a0 + 1;
    return 1;
}
