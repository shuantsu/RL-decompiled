/* sub_1413fe8f0 @ 0x1413fe8f0
 * 161 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fe921 sub_14135f680
 *   0x1413fe937 sub_14137b5a0
 *   0x1413fe966 sub_1413fc970
 *   0x1413fe97c sub_14137b5a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200d568 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1413fe8f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413fe8f0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fe8f0_2) == 16, "");

struct class_14200d568; /* likely: a class, its layout is in types.h */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413fe8f0 sub_1413fe8f0 (161 bytes)
// likely: that there is no result (heuristic)
void sub_1413fe8f0(struct class_14200d568 *this, uint64_t a2, struct s_1413fe8f0_2 *a3)
{
    struct s_14135f680_0 *v1;
    struct s_14137b5a0_0 *v2;
    void *v3;
    struct s_14137b5a0_0 *v4;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    local_28 = 0;
    local_20 = 0;
    if (a3->f0x0_32 == 0) {
        v1 = (struct s_14135f680_0 *)a3->f0x8_64;
        if (v1 != NULL) {
            sub_14135f680(v1);
            if (local_28 == 0) {
                v2 = (struct s_14137b5a0_0 *)local_20;
                if (v2 != NULL) {
                    sub_14137b5a0(v2);
                }
            }
        }
    }
    v3 = (void *)this + 56;
    local_28 = a3->f0x0_32;
    local_20 = a3->f0x8_64;
    local_10 = (uint64_t)&local_28;
    local_18 = a2;
    sub_1413fc970(v3, v3, &local_18);
    if (local_28 == 0) {
        v4 = (struct s_14137b5a0_0 *)local_20;
        if (v4 != NULL) {
            sub_14137b5a0(v4);
        }
    }
    return;
}
