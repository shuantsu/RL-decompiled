/* sub_140a743b0 @ 0x140a743b0
 * 198 bytes, 13 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a74416 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142502010 g_142502010 read|write 8
 *   0x14250201c g_14250201c read|write 4
 * interface:
 *   signature: void sub_140a743b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a743b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140a743b0_34 * */
    uint64_t f0x18_64; /* struct s_140a743b0_32 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* struct s_140a743b0_36 * */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* struct s_140a743b0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a743b0_0) == 72, "");

struct s_140a743b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140a743b0_33 * */
    uint8_t _pad_0x10[58];
    uint16_t f0x4a_16;
    uint8_t _pad_0x4c[220];
    uint64_t f0x128_64; /* struct s_140a743b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a743b0_32) == 304, "");

struct s_140a743b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a743b0_33) == 145, "");

struct s_140a743b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[328];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a743b0_34) == 337, "");

struct s_140a743b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28444];
    uint32_t f0x6f1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a743b0_35) == 28448, "");

struct s_140a743b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a743b0_36) == 48, "");

struct s_140a743b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a743b0_37) == 64, "");

// 0x140a743b0 sub_140a743b0 (198 bytes)
// likely: that there is no result (heuristic)
void sub_140a743b0(struct s_140a743b0_0 *a1)
{
    struct s_140a743b0_32 *v1;
    uint8_t v2;
    uint64_t v3, v4;
    struct s_140a743b0_34 *v5;
    struct s_140a743b0_36 *v6;
    struct s_140a743b0_37 *v7;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_140a743b0_32 *)a1->f0x18_64;
    if ((*(uint8_t *)(v1->f0x8_64 + 144) & 1) == 0) {
        v2 = *(uint8_t *)(a1->f0x10_64 + 336);
        if (v2 == 3 || ((v2 - 5) & 0xfd) == 0) {
            if (v1->f0x4a_16 == 2) {
                v3 = v1->f0x128_64 + 0x6f1c;
                *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
            }
            v4 = a1->f0x18_64 + 74;
            *(uint16_u *)v4 = *(uint16_u *)v4 - 1;
        }
    }
    v5 = (struct s_140a743b0_34 *)a1->f0x10_64;
    VCALL(v5, 10)(v5, a1) /* likely */;
    v6 = (struct s_140a743b0_36 *)a1->f0x30_64;
    if (v6 != NULL) {
        v6->f0x28_64 = a1->f0x28_64;
    }
    *(uint64_u *)a1->f0x28_64 = a1->f0x30_64;
    v7 = (struct s_140a743b0_37 *)a1->f0x40_64;
    if (v7 != NULL) {
        v7->f0x38_64 = a1->f0x38_64;
    }
    *(uint64_u *)a1->f0x38_64 = a1->f0x40_64;
    a1->f0x18_64 = 0;
    *(uint32_u *)&g_14250201c = *(uint32_u *)&g_14250201c - 1;
    a1->f0x0_64 = *(uint64_u *)&g_142502010;
    *(ptr_u *)&g_142502010 = a1;
    return;
}
