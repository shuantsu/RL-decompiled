/* sub_140bc89b0 @ 0x140bc89b0
 * 219 bytes, 8 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc89e4 sub_140307700
 *   0x140bc8a1e sub_140bc8a90
 *   0x140bc8a29 sub_140bcb440
 *   0x140bc8a38 sub_140307700
 *   0x140bc8a65 sub_140bc8a90
 *   0x140bc8a70 sub_140bcb440
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bc89b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc89b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140bc89b0_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc89b0_0) == 16, "");

struct s_140bc89b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140bc8a90_0 * */
    uint8_t _pad_0x68[120];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc89b0_32) == 228, "");

struct s_140bc8a90_0; /* likely: accessed elsewhere (types.h) */

struct s_140bcb440_0; /* likely: accessed elsewhere (types.h) */

// 0x140bc89b0 sub_140bc89b0 (219 bytes)
// likely: that there is no result (heuristic)
void sub_140bc89b0(struct s_140bc89b0_0 *a1, void *a2)
{
    struct s_140bc89b0_32 *v1;
    uint64_t v2;
    void *v3;
    struct s_140bc8a90_0 *v4;
    struct s_140bc8a90_0 *v5;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint64_t local_10;

    v1 = (struct s_140bc89b0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x8_64;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1 + 104;
    v4 = (struct s_140bc8a90_0 *)sub_140307700(v3, v2);
    if (v4 == NULL) {
        return;
    }
    if (a2 != NULL) {
        v5 = (struct s_140bc8a90_0 *)sub_140307700(v3, a2);
        if (v5 != NULL) {
            local_20 = (uint64_t)v1 + 200;
            local_18 = v1->f0xe0_32;
            local_10 = (uint64_t)v1;
            sub_140bc8a90(v4, v5, &local_20);
            sub_140bcb440(local_10);
        }
    } else {
        local_38 = (uint64_t)v1 + 200;
        local_30 = v1->f0xe0_32;
        local_28 = (uint64_t)v1;
        sub_140bc8a90(v4, v1->f0x60_64, &local_38);
        sub_140bcb440(local_28);
    }
    return;
}
