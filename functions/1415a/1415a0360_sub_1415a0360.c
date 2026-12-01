/* sub_1415a0360 @ 0x1415a0360
 * 114 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a038e sub_141613380
 *   0x1415a0399 sub_14165b0e0
 *   0x1415a03a9 sub_1413c5580
 *   0x1415a03b7 sub_1413cee70
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415a0360(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a0360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a0360_33 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1415a0360_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0360_0) == 104, "");

struct s_1415a0360_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[136];
            uint8_t f0x88_8;
            uint8_t _pad_0x89[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint16_t f0x88_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0360_32) == 138, "");

struct s_1415a0360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0360_33) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415a0360_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0360_34) == 28, "");

// 0x1415a0360 sub_1415a0360 (114 bytes)
// likely: that there is no result (heuristic)
void sub_1415a0360(struct s_1415a0360_0 *a1, uint64_t a2, void *a3)
{
    struct s_1415a0360_32 *v1;
    uint64_t v2;
    struct s_141613380_2 *v3;
    struct s_1415a0360_34 *v4;
    uint32_t v5;
    uint8_t local_18[8];
    uint64_t local_10;

    v1 = (struct s_1415a0360_32 *)a1->f0x60_64;
    if ((v1->f0x88_8 & 1) == 0) {
        sub_1413cee70(v1, a3);
        v2 = a1->f0x60_64 + 136;
        *(uint16_u *)v2 = *(uint16_u *)v2 & 0xfffd;
    } else {
        v3 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0e0(v3, sub_141613380(local_18, 1074, v3));
        v4 = (struct s_1415a0360_34 *)local_10;
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_1413c5580(v4);
            return;
        }
    }
    return;
}
