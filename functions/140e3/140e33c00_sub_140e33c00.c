/* sub_140e33c00 @ 0x140e33c00
 * 98 bytes, 8 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e33c19 sub_140e33c70
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e33c00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14037ce70_1; /* likely: accessed elsewhere (types.h) */

struct s_140e33c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e33c00_0) == 132, "");

struct s_140e33c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e33c00_32) == 120, "");

struct s_140e33c00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e33c00_33) == 104, "");

// 0x140e33c00 sub_140e33c00 (98 bytes)
// likely: the result (heuristic)
void *sub_140e33c00(struct s_140e33c00_0 *a1, struct s_14037ce70_1 *a2, uint64_t a3)
{
    struct s_140e33c00_32 *v1;
    uint64_t v2;
    void *v3, *v4;
    struct s_140e33c00_33 *v5;

    v1 = (struct s_140e33c00_32 *)sub_140e33c70(__noarg, (void *)a1 + 136, a2, a3);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x70_64;
    v3 = (void *)a1->f0x78_64;
    v4 = v3 + ((int64_t)(int32_t)a1->f0x80_32 << 3);
    if (v3 == v4) {
        return NULL;
    }
    do {
        v5 = *(ptr_u *)v3;
        if (v5 != NULL && v5->f0x60_64 == v2) {
            return (void *)v5;
        }
        v3 = v3 + 8;
    } while (v3 != v4);
    return NULL;
}
