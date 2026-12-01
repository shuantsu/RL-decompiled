/* sub_141748fc0 @ 0x141748fc0
 * 256 bytes, 10 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141748fda fopen (import)
 *   0x141749041 sub_140dd62f0
 *   0x141749090 sub_140dd62f0
 *   0x1417490a5 fclose (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420104e0 "wb"
 *   0x142071940 "v %0.9f %0.9f %0.9f\r\n"
 *   0x142071958 "f %d %d %d\r\n"
 * interface:
 *   signature: void sub_141748fc0(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141748fc0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* struct s_141748fc0_32 * */
    uint64_t f0x18_64; /* struct s_141748fc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141748fc0_0) == 32, "");

struct s_141748fc0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141748fc0_32) == 12, "");

struct s_141748fc0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141748fc0_33) == 12, "");

// 0x141748fc0 sub_141748fc0 (256 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_141748fc0(struct s_141748fc0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_141748fc0_32 *v2;
    uint32_t v3, v4, v6, v7;
    struct s_141748fc0_33 *v5;

    v1 = fopen(a2, "wb") /* likely */;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_141748fc0_32 *)a1->f0x10_64;
    if (a1->f0x0_32 != 0) {
        v3 = 0;
        do {
            sub_140dd62f0(v1, "v %0.9f %0.9f %0.9f\r\n", (uint64_t)v_fconvert32to64x2((uint64_t)v2->f0x0_32), (uint64_t)v_fconvert32to64x2((uint64_t)v2->f0x4_32), (uint64_t)v_fconvert32to64x2((uint64_t)v2->f0x8_32)) /* likely */;
            v4 = v3 + 1;
            v2 = (void *)v2 + a1->f0x8_32;
            v3 = v4;
        } while (v3 < a1->f0x0_32);
    }
    v5 = (struct s_141748fc0_33 *)a1->f0x18_64;
    if (a1->f0x4_32 != 0) {
        v6 = 0;
        do {
            sub_140dd62f0(v1, "f %d %d %d\r\n", v5->f0x0_32 + 1, v5->f0x4_32 + 1, v5->f0x8_32 + 1) /* likely */;
            v7 = v6 + 1;
            v5 = (void *)v5 + a1->f0xc_32;
            v6 = v7;
        } while (v6 < a1->f0x4_32);
    }
    fclose(v1) /* likely */;
    return;
}
