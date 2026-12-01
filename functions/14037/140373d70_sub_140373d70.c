/* sub_140373d70 @ 0x140373d70
 * 278 bytes, 7 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140373dae (indirect)
 *   0x140373dd2 (indirect)
 *   0x140373df9 (indirect)
 *   0x140373e60 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423e7468 g_1423e7468 read 8
 * interface:
 *   signature: i32@rax sub_140373d70(i64 a0@rcx (likely), i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140373d70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140373d70_33 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_140373d70_34 * */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140373d70_32) == 40, "");

struct s_140373d70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[108];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140373d70_33) == 120, "");

struct s_140373d70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140373d70_35 * */
    uint8_t _pad_0x120[38];
    uint16_t f0x146_16;
    uint16_t f0x148_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140373d70_34) == 330, "");

struct s_140373d70_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64; /* struct s_140373d70_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140373d70_35) == 176, "");

// 0x140373d70 sub_140373d70 (278 bytes)
// likely: the result; parameter a1, a2 (heuristic)
int32_t sub_140373d70(uint64_t a1, uint64_t a2)
{
    struct s_140373d70_32 *v1;
    struct s_140373d70_33 *v2;
    uint64_t v3;
    struct s_140373d70_34 *v4;
    void *v5;
    uint32_t v6;
    struct s_140373d70_35 *v7;
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(ptr_u *)&g_1423e7468;
    v2 = (struct s_140373d70_33 *)v1->f0x8_64;
    VCALL(v2, 94)(v2, v1->f0x20_64, a1, 0, 0, 0) /* likely */;
    VCALL(v2, 94)(v2, (int32_t)v2->f0x74_32 + v1->f0x20_64, a2, 0, 0, 0) /* likely */;
    v3 = v1->f0x20_64;
    v4 = (struct s_140373d70_34 *)v1->f0x18_64;
    local_18 = (uint64_t)v4;
    local_10 = v3;
    v5 = (void *)v1->f0x0_64;
    VCALL(v5, 68)(v5, v4, v3, 0) /* likely */;
    v6 = *(uint32_u *)(*(uint16_u *)(v1->f0x18_64 + 328) + v1->f0x20_64);
    v7 = (struct s_140373d70_35 *)v4->f0x118_64;
    if (v7 == NULL) {
        return (int32_t)v6 > 0 ? 0xffffffff : v6 >> 31;
    }
    do {
        if (!((v7->f0x78_32 >> 8) & 1) || (int32_t)v7->f0x98_32 >= v4->f0x146_16) {
            VCALL(v7, 98)(v7, (int32_t)v7->f0x98_32 + v3) /* likely */;
        }
        v7 = (struct s_140373d70_35 *)v7->f0xa8_64;
    } while (v7 != NULL);
    return (int32_t)v6 > 0 ? 0xffffffff : v6 >> 31;
}
