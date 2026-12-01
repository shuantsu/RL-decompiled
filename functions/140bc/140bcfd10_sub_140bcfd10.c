/* sub_140bcfd10 @ 0x140bcfd10
 * 290 bytes, 18 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bcfd4c (indirect)
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bcfd10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bcfd10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcfd10_1) == 48, "");

struct s_140bcfd10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[8];
    uint64_t f0xd0_64; /* struct s_140bcfd10_32 * */
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcfd10_0) == 220, "");

struct s_140bcfd10_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint64_t f0x50_64; /* struct s_140bcfd10_33 * */
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcfd10_32) == 92, "");

struct s_140bcfd10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcfd10_33) == 60, "");

// 0x140bcfd10 sub_140bcfd10 (290 bytes)
// likely: that there is no result (heuristic)
void sub_140bcfd10(struct s_140bcfd10_0 *a1, struct s_140bcfd10_1 *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3, v9, v11, v14;
    int32_t v4, v5, v7, v8, v12, v17, v18, v19;
    uint32_t v6, v15, v16;
    struct s_140bcfd10_32 *v10;
    struct s_140bcfd10_33 *v13;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = a1->f0xc0_32;
    if (v4 < 1) {
        *(uint32_u *)a3 = 0;
        return;
    }
    v5 = a1->f0xd8_32;
    v6 = a1->f0xc4_32;
    v7 = 0;
    v8 = 0;
    do {
        if (v5 < 1) {
            v9 = 0;
            goto continue_b15;
        }
        v10 = (struct s_140bcfd10_32 *)a1->f0xd0_64;
        v9 = 0;
        v11 = v5;
        do {
            if (v10->f0x0_32 != (uint32_t)v7) goto continue_b14;
            v12 = v10->f0x58_32;
            if (v12 < 1) goto continue_b14;
            v13 = (struct s_140bcfd10_33 *)v10->f0x50_64;
            v14 = v12;
            do {
                if (v13->f0x8_64 != 0 || (v15 = v13->f0x38_32, (v15 == 0 ? 0 : v15 - 1) != 0) || v13->f0x0_64 != 0) {
                    v16 = 1;
                } else {
                    v16 = 0;
                }
                v9 = v16 == 0 ? (uint32_t)v9 : (uint32_t)(v9 + 1);
                v13 = (void *)v13 + 104;
                v14 = v14 - 1;
            } while (v14 != 0);
        continue_b14:
            v10 = (void *)v10 + 96;
            v11 = v11 - 1;
        } while (v11 != 0);
    continue_b15:
        v17 = v6 - (uint32_t)v9;
        v18 = v8 >= v17 ? v8 : v17;
        v19 = v7 + 1;
        v7 = v19;
        v8 = v18;
    } while (v7 < v4);
    *(uint32_u *)a3 = v18;
    return;
}
