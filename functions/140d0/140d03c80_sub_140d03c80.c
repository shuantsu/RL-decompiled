/* sub_140d03c80 @ 0x140d03c80
 * 199 bytes, 4 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d03cf7 (indirect)
 *   0x140d03d21 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250b8e8 g_14250b8e8 read 8
 * interface:
 *   signature: void sub_140d03c80(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d03c80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d03c80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d03c80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d03c80_0) == 104, "");

struct s_140d03c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[28];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d03c80_32) == 104, "");

// 0x140d03c80 sub_140d03c80 (199 bytes)
// likely: that there is no result (heuristic)
void sub_140d03c80(struct s_140d03c80_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    struct s_140d03c80_32 *v1, *v3;
    void *v2, *v4;
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;

    if (*(uint64_u *)&g_14250b8e8 != 0) {
        v1 = (struct s_140d03c80_32 *)a1->f0x60_64;
        if (v1 != NULL) {
            local_48 = 0;
            *(uint64_u *)local_40 = 0;
            local_34 = 1;
            local_38 = 1;
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            local_18 = 0x3f800000;
            local_1c = 0x3f800000;
            v2 = (void *)v1->f0x40_64;
            VCALL(v2, 13)(v2, &local_48) /* likely */;
            local_34 = a5;
            v3 = (struct s_140d03c80_32 *)a1->f0x60_64;
            local_38 = a4;
            *(uint32_u *)local_40 = a2;
            *(uint32_u *)&local_40[4] = a3;
            v4 = (void *)v3->f0x40_64;
            VCALL(v4, 12)(v4, &local_48) /* likely */;
            *(uint32_u *)(a1->f0x60_64 + 100) = 1;
        }
    }
    return;
}
