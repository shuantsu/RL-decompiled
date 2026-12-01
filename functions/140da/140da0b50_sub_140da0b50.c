/* sub_140da0b50 @ 0x140da0b50
 * 274 bytes, 19 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da0bf4 CreateFileW (import)
 *   0x140da0c04 GetLastError (import)
 *   0x140da0c45 GetFileSize (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140da0b50(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i8 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da0b50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da0b50_32) == 24, "");

// 0x140da0b50 sub_140da0b50 (274 bytes)
// likely: the result (heuristic)
int32_t sub_140da0b50(uint64_t a1, uint64_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    struct s_140da0b50_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;

    v1 = (struct s_140da0b50_32 *)a5;
    if (a2 == 0) {
        return 31;
    }
    if (a3 == 0) {
        v2 = 3;
        v3 = 0x80000000;
        v4 = 3;
    } else if (a3 == 1) {
        v2 = 4;
        v3 = 0x40000000;
        v4 = 1;
    } else if (a3 == 2) {
        v2 = 2;
        v3 = 0x40000000;
        v4 = 1;
    } else {
        if (a3 != 3) {
            v1->f0x10_64 = 0;
            return 31;
        }
        v2 = 4;
        v3 = 0xc0000000;
        v4 = 1;
    }
    v5 = CreateFileW(a2, v3, v4, 0, v2, ((uint32_t)a4 << 30) + 0x8000000, 0) /* likely */;
    v1->f0x10_64 = v5;
    if (v5 != -1) {
        *(uint32_u *)&a5 = (uint32_t)GetFileSize(v5, (uint8_t *)&a5 + 4) /* likely */;
        v1->f0x0_64 = a5;
        return 1;
    }
    v6 = GetLastError() /* likely */;
    if ((uint32_t)(v6 - 2) < 2) {
        return 66;
    }
    if ((uint32_t)v6 == 5 || (uint32_t)v6 == 32) {
        return 103;
    }
    return 104;
}
