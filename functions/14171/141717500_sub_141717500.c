/* sub_141717500 @ 0x141717500
 * 303 bytes, 14 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171754d lstrlenA (import)
 *   0x14171755e sub_141716e20
 *   0x141717575 sub_1417117f0
 *   0x14171758d memcpy (import)
 *   0x14171759d sub_141716e20
 *   0x1417175b0 sub_141716d90
 *   0x1417175bf sub_1417117f0
 *   0x1417175d1 memcpy (import)
 *   0x1417175e3 sub_14170e120
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206c390 "Insufficient memory to process iCCP chunk"
 *   0x14206c3c0 "Insufficient memory to process iCCP profile"
 * interface:
 *   signature: void sub_141717500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14170e120_0; /* likely: accessed elsewhere (types.h) */

struct s_141717500_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[216];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[16];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint32_t f0x108_32;
    uint8_t f0x10c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141717500_1) == 269, "");

// 0x141717500 sub_141717500 (303 bytes)
// likely: that there is no result (heuristic)
void sub_141717500(struct s_14170e120_0 *a1, struct s_141717500_1 *a2, uint64_t a3, uint8_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = a6;
    v2 = a5;
    if (a1 == NULL) {
        return;
    }
    if (a2 == NULL || a3 == 0 || v2 == 0) {
        return;
    }
    v3 = (int32_t)((uint32_t)lstrlenA(a3) /* likely */ + 1);
    v4 = sub_141716e20(a1, v3);
    if (v4 != 0) {
        memcpy(v4, a3, v3) /* likely */;
        v5 = sub_141716e20(a1, v1);
        if (v5 != 0) {
            memcpy(v5, v2, v1) /* likely */;
            sub_14170e120(a1, a2, 16, 0);
            a2->f0xe4_32 = a2->f0xe4_32 | 0x10;
            a2->f0x8_32 = a2->f0x8_32 | 0x1000;
            a2->f0x108_32 = v1;
            a2->f0xf8_64 = v4;
            a2->f0x100_64 = v5;
            a2->f0x10c_8 = a4;
        } else {
            sub_141716d90(a1, v4);
            sub_1417117f0(a1, "Insufficient memory to process iCCP profile");
        }
    } else {
        sub_1417117f0(a1, "Insufficient memory to process iCCP chunk");
    }
    return;
}
