/* sub_140f44450 @ 0x140f44450
 * 186 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f44492 sub_1403747c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140f44450(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f44450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140f44450_32 * */
    uint8_t _pad_0x80[228];
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t _pad_0x16c[88];
    union { uint32_t f0x1c4_32; float f0x1c4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44450_0) == 456, "");

struct s_140f44450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1192];
    uint64_t f0x4a8_64; /* struct s_140f44450_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44450_32) == 1200, "");

struct s_140f44450_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1532];
    union { uint32_t f0x5fc_32; float f0x5fc_f32; };
    union { uint32_t f0x600_32; float f0x600_f32; };
    union { uint32_t f0x604_32; float f0x604_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44450_33) == 1544, "");

// 0x140f44450 sub_140f44450 (186 bytes)
// likely: the result (heuristic)
float sub_140f44450(struct s_140f44450_0 *a1)
{
    struct s_140f44450_32 *v1;
    struct s_140f44450_33 *v2;
    float v3, v4, v6;
    uint32_t v5;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    v1 = (struct s_140f44450_32 *)a1->f0x78_64;
    local_38 = 0x3f800000;
    local_30 = 0;
    v2 = (struct s_140f44450_33 *)v1->f0x4a8_64;
    sub_1403747c0((void *)v2 + 1504, &local_28, &local_38);
    v3 = a1->f0x168_f32;
    v4 = f32_max_x86(as_f32(local_24) * v2->f0x600_f32 + as_f32(local_28) * v2->f0x5fc_f32 + as_f32(local_20) * v2->f0x604_f32 - 100.0f, a1->f0x164_f32);
    if (0.0f > v3) {
        v5 = as_u32(v3);
    } else {
        v6 = v3 - a1->f0x1c4_f32;
        v4 = f32_min_x86(v4, v6);
        v5 = as_u32(v6);
    }
    a1->f0x168_f32 = v4;
    return as_f32(v5);
}
