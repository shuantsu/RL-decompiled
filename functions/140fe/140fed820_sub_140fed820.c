/* sub_140fed820 @ 0x140fed820
 * 248 bytes, 16 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fed85e sub_140fa4a10
 *   0x140fed89e void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140fed820(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa3dd0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140fed820_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fed820_0) == 20, "");

struct s_140fed820_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fed820_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fed820_32) == 12, "");

struct s_140fed820_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fed820_33) == 40, "");

// 0x140fed820 sub_140fed820 (248 bytes)
// likely: the result (heuristic)
void *sub_140fed820(struct s_140fed820_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_140fed820_32 *v4;
    struct s_140fed820_33 *v5;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        sub_140fa4a10(a1, v1);
    } else if ((float)(int64_t)(uint64_t)a1->f0x10_32 / (float)(int64_t)(uint64_t)v1 > 0.9f) {
        sub_140fa4a10(a1, v1);
    }
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (uint64_t)(a2 % v2) << 3;
    v4 = *(ptr_u *)(a1->f0x0_64 + v3);
    while (v4 != NULL) {
        if (v4->f0x8_32 != a2) goto continue_140fed88c;
        if ((uint64_t)v4 == 0xfffffffffffffff0) break;
        *(uint8_t *)a3 = 1;
        return (void *)v4 + 16;
    continue_140fed88c:
        v4 = (struct s_140fed820_32 *)v4->f0x0_64;
    }
    *(uint8_t *)a3 = 0;
    v5 = (struct s_140fed820_33 *)AK__MemoryMgr__Malloc(0, 40) /* likely */;
    if (v5 == NULL) {
        return (void *)v5;
    }
    v5->f0x0_64 = *(uint64_u *)(a1->f0x0_64 + v3);
    v5->f0x8_32 = a2;
    if ((uint64_t)v5 != 0xfffffffffffffff0) {
        v5->f0x20_32 = 0xffffffff;
        v5->f0x10_64 = 0;
        v5->f0x18_64 = 0;
        v5->f0x24_32 = 0;
    }
    *(ptr_u *)(a1->f0x0_64 + v3) = v5;
    a1->f0x10_32 = a1->f0x10_32 + 1;
    return (void *)v5 + 16;
}
