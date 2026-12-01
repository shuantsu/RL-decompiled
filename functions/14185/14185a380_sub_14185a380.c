/* sub_14185a380 @ 0x14185a380
 * 236 bytes, 6 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185a3be sub_14181c300
 *   0x14185a3e8 (indirect)
 *   0x14185a453 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14185a380(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14185a380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14185a380_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a380_0) == 16, "");

struct s_14185a380_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* struct s_14181c300_0 * */
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a380_2) == 68, "");

struct s_14185a380_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[216];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[192];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a380_32) == 425, "");

struct s_14181c300_0; /* likely: accessed elsewhere (types.h) */

// 0x14185a380 sub_14185a380 (236 bytes)
// likely: the result (heuristic)
int32_t sub_14185a380(struct s_14185a380_0 *a1, uint64_t a2, struct s_14185a380_2 *a3)
{
    struct s_14185a380_32 *v1;
    uint64_t v2, v4;
    float v3, v5, v6, v8;
    void *v7;
    bool v9;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_20;
    uint32_t local_10;

    v1 = (struct s_14185a380_32 *)a1->f0x8_64;
    if ((v1->f0x1a8_8 & 0x40) != 0) {
        return 0;
    }
    v2 = a3->f0x30_64;
    if (v2 != 0) {
        if ((uint32_t)sub_14181c300(a3->f0x38_64, v2, (void *)v1 + 392) /* likely */ == 0) {
            return 0;
        }
    }
    if ((uint8_t)VCALL(v1, 37)(v1, a3, a3->f0x18_32, a3->f0x28_32, &local_48, 0) /* likely */ != 0) {
        a3->f0x40_32 = a3->f0x40_32 + 1;
        v3 = a3->f0x8_f32 - as_f32(local_38);
        v4 = v1->f0xe0_64;
        v5 = a3->f0x4_f32 - as_f32(local_3c);
        v6 = a3->f0x0_f32 - as_f32(local_40);
        v7 = (void *)a3->f0x20_64;
        local_10 = local_10 | 0x11;
        local_48 = v4;
        v8 = v5 * v5 + v6 * v6 + v3 * v3;
        local_20 = as_u32(f32_sqrt(v8));
        v9 = (uint8_t)VCALL(v7, 0)(v7, &local_48, v8) /* likely */ == 0;
        return v9;
    }
    return 0;
}
