/* sub_140bb1150 @ 0x140bb1150
 * 182 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb117c sub_140389680
 *   0x140bb11bc sub_140389560
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bb1150(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140bb1150_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1150_1) == 12, "");

struct class_141d66210; /* likely: a class, its layout is in types.h */

struct s_140bb1150_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1150_2) == 12, "");

struct s_140bb1150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1150_32) == 168, "");

struct s_140bb1150_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_140bb1150_32 * */
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1150_33) == 220, "");

// 0x140bb1150 sub_140bb1150 (182 bytes)
// likely: that there is no result (heuristic)
void sub_140bb1150(struct class_141d66210 *a1, struct s_140bb1150_1 *a2, struct s_140bb1150_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_140bb1150_33 *v1;
    bool v2;
    struct s_140bb1150_32 *v3, *v5;
    uint32_t v4, v6;

    v1 = (struct s_140bb1150_33 *)a5;
    sub_140389680(a2, a1);
    v2 = v1 == NULL;
    if (!v2 && v1->f0xd8_32 != 0) {
        v3 = (struct s_140bb1150_32 *)v1->f0xd0_64;
        v4 = a2->f0x8_32;
        v3->f0x90_64 = a2->f0x0_64;
        v3->f0x98_32 = v4;
    }
    if (a4 != 0) {
        sub_140389560(a3, a1);
        if (!v2 && v1->f0xd8_32 != 0) {
            v5 = (struct s_140bb1150_32 *)v1->f0xd0_64;
            v6 = a3->f0x8_32;
            v5->f0x9c_64 = a3->f0x0_64;
            v5->f0xa4_32 = v6;
        }
    }
    return;
}
