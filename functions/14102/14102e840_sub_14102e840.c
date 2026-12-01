/* sub_14102e840 @ 0x14102e840
 * 204 bytes, 12 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102e87e sub_141061280
 *   0x14102e89d void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14102e840(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102e840_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102e840_3) == 12, "");

struct s_14102e840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64; /* struct s_14102e840_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102e840_0) == 280, "");

struct s_14102e840_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_14102e840_32 * */
    uint64_t f0x78_64; /* struct s_14102e840_32 * */
    uint64_t f0x80_64; /* struct s_14102e840_32 * */
    uint8_t _pad_0x88[12];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102e840_2) == 152, "");

struct s_14102e840_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14102e840_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_14102e840_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102e840_32) == 24, "");

// 0x14102e840 sub_14102e840 (204 bytes)
// likely: the result (heuristic)
uint64_t sub_14102e840(struct s_14102e840_0 *a1, uint32_t a2, struct s_14102e840_2 *a3, struct s_14102e840_3 *a4)
{
    uint32_t v1;
    struct s_14102e840_2 *v2;
    struct s_14102e840_32 *v3, *v4, *v5, *v6;

    a1->f0x100_64 = a4->f0x0_64;
    v1 = a4->f0x8_32;
    a1->f0x108_32 = v1;
    a1->f0x110_64 = (uint64_t)a3;
    if (a3 == NULL) {
        return v1;
    }
    sub_141061280(a3);
    v2 = (struct s_14102e840_2 *)a1->f0x110_64;
    v3 = (struct s_14102e840_32 *)v2->f0x80_64;
    if (v3 == NULL) {
        v3 = (struct s_14102e840_32 *)AK__MemoryMgr__Malloc(0, 24) /* likely */;
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
        v3->f0x0_64 = v2->f0x80_64;
        v2->f0x80_64 = (uint64_t)v3;
    }
    v4 = (struct s_14102e840_32 *)v2->f0x78_64;
    if (v4 != NULL) {
        v4->f0x0_64 = (uint64_t)v3;
    } else {
        v2->f0x70_64 = (uint64_t)v3;
    }
    v5 = (struct s_14102e840_32 *)v2->f0x80_64;
    v2->f0x78_64 = (uint64_t)v5;
    v2->f0x80_64 = v5->f0x0_64;
    v5->f0x0_64 = 0;
    v2->f0x94_32 = v2->f0x94_32 + 1;
    v6 = (struct s_14102e840_32 *)v2->f0x78_64;
    if ((uint64_t)v6 == 0xfffffffffffffff8) {
        v3 = (void *)v6 + 8;
    } else {
        v6->f0x8_32 = a2;
        v6->f0x10_64 = (uint64_t)a1;
        v3 = (void *)v6 + 8;
    }
    return (uint64_t)v3;
}
