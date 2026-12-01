/* sub_140746a70 @ 0x140746a70
 * 179 bytes, 5 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140746ac1 sub_140748000
 *   0x140746ad2 sub_140747da0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c8ee40 g_141c8ee40 read|addr|indexed 4
 *   0x141c8ee80 g_141c8ee80 read|addr|indexed 4
 * interface:
 *   signature: i16@rax sub_140746a70(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_140746a70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[620];
    uint32_t f0x26c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140746a70_0) == 624, "");

struct s_140746a70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140746a70_32) == 28, "");

// 0x140746a70 sub_140746a70 (179 bytes)
// likely: the result (heuristic)
int16_t sub_140746a70(struct s_140746a70_0 *a1, int32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v5, v7, v9;
    struct s_140746a70_32 *v2;
    uint32_t v3;
    void *v4, *v10;
    int64_t v6;
    int32_t v8;
    uint16_t v11;

    v1 = a2;
    v2 = *(ptr_u *)((void *)a1 + (v1 << 3) + 776);
    v3 = v2->f0x18_32;
    v4 = (void *)a1 + (v1 << 2);
    v5 = (int32_t)(v3 * v2->f0x8_32 * a4) + (int64_t)(int32_t)(v3 * a3) + v2->f0x0_64;
    v6 = sub_140748000(a1, *(uint64_u *)((void *)a1 + ((int64_t)*(int32_u *)(v4 + 580) << 3) + 712));
    v7 = (int32_t)v6;
    if ((uint32_t)v6 != 0) {
        v8 = (uint32_t)sub_140747da0(a1, (uint32_t)v6);
        v9 = v7 << 2;
        if (v8 >= *(int32_u *)(g_141c8ee40 + v9)) {
            v7 = (uint32_t)v8;
        } else {
            v7 = *(uint32_u *)(g_141c8ee80 + v9) + v8;
        }
    }
    v10 = v4 + 9508;
    *(uint32_u *)v10 = *(uint32_u *)v10 + (uint32_t)v7;
    v11 = shl16((uint16_t)*(uint32_u *)v10, (uint8_t)a1->f0x26c_32 & 0x1f);
    *(uint16_u *)v5 = v11;
    return v11;
}
