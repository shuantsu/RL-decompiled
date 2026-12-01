/* sub_14159f930 @ 0x14159f930
 * 175 bytes, 19 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159f96c sub_141543270
 *   0x14159f992 sub_14163fb10
 *   0x14159f9ca sub_14154f7e0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14159f930(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14159f930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64; /* struct s_14159f930_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f930_0) == 104, "");

struct s_14159f930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f930_32) == 36, "");

struct s_14159f930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f930_33) == 110, "");

struct s_14163fb10_0; /* likely: accessed elsewhere (types.h) */

struct s_14159f930_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f930_34) == 110, "");

// 0x14159f930 sub_14159f930 (175 bytes)
// likely: that there is no result (heuristic)
void sub_14159f930(struct s_14159f930_0 *a1, void *a2)
{
    struct s_14159f930_32 *v1;
    uint32_t v2;
    void *v3, *v7, *v8;
    struct s_14159f930_33 *v4;
    struct s_14163fb10_0 *v5;
    struct s_14159f930_34 *v6;

    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        if (((uint8_t)(uint64_t)v1 & 1) == 0) {
            v2 = v1->f0x20_32;
            if ((v2 & 0x3fffff) != 0) {
                v1->f0x20_32 = v2 - 1;
                sub_141543270(v1);
            }
        } else {
            *(ptr_u *)a2 = (void *)v1 - 1;
        }
        *(uint64_u *)a2 = 0;
    }
    if (a1->f0x58_64 != 0) {
        v3 = (void *)a1 + 88;
        sub_14154f7e0(a2, v3);
        return;
    }
    v4 = (struct s_14159f930_33 *)a1->f0x60_64;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (void *)v4 + ((uint64_t)v4->f0x6d_8 << 2);
    }
    v6 = (struct s_14159f930_34 *)sub_14163fb10(v5);
    if (v6 == NULL) {
        return;
    }
    v7 = (void *)v6 + ((uint64_t)v6->f0x6d_8 << 2);
    if (v7 == NULL) {
        return;
    }
    v8 = *(ptr_u *)(v7 + 16);
    if (v8 == NULL) {
        v8 = *(ptr_u *)(v7 + 8);
    }
    if (((uint8_t)(uint64_t)v8 & 1) != 0) {
        v8 = v8 - 1;
    }
    if (v8 == NULL) {
        return;
    }
    v3 = v8 + 88;
    sub_14154f7e0(a2, v3);
    return;
}
