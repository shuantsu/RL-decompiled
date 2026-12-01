/* sub_14159fa90 @ 0x14159fa90
 * 388 bytes, 11 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159faf6 sub_1413cd300
 *   0x14159fb89 (indirect)
 *   0x14159fb94 sub_14157ac90
 *   0x14159fbb3 sub_141650600
 *   0x14159fbba sub_141650390
 *   0x14159fbee sub_141650600
 *   0x14159fbf5 sub_141650390
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_14159fa90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rdi, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14159fa90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159fa90_2) == 88, "");

struct s_14159fa90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14159fa90_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1413cd300_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159fa90_0) == 104, "");

struct s_1413cd300_0; /* likely: accessed elsewhere (types.h) */

struct s_14159fa90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14159fa90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159fa90_32) == 136, "");

struct s_14159fa90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[896];
    uint64_t f0x380_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159fa90_33) == 904, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x14159fa90 sub_14159fa90 (388 bytes)
// likely: that there is no result (heuristic)
void sub_14159fa90(struct s_14159fa90_0 *a1, void *a2, struct s_14159fa90_2 *a3)
{
    uint64_t rdi; // = rdi at entry
    struct s_1413cd300_0 *v1;
    uint128_t v2, v3;
    float v4;
    struct s_14159fa90_32 *v5;
    void *v6;
    uint32_t v7, v10;
    uint64_t v8, v9;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    local_8 = rdi;
    v1 = (struct s_1413cd300_0 *)a1->f0x60_64;
    v2 = (uint128_t)as_u64(a3->f0x48_f64 * 20.0);
    v3 = (uint128_t)as_u64(a3->f0x50_f64 * 20.0);
    local_78 = v_fconvert64to32x2((uint128_t)as_u64(a3->f0x40_f64 * 20.0));
    local_74 = v_fconvert64to32x2(v2);
    local_70 = v_fconvert64to32x2(v3);
    sub_1413cd300(v1, &shadow_0, &local_78);
    v4 = as_f32(shadow_0) * 0.05f;
    local_48 = 4;
    local_40 = 0;
    local_20 = 0;
    local_68 = 0;
    local_60 = 0;
    v5 = (struct s_14159fa90_32 *)a1->f0x28_64;
    local_28 = 4;
    local_38 = v_fconvert32to64x2((uint64_t)as_u32(v4));
    local_18 = v_fconvert32to64x2((uint64_t)as_u32(as_f32(shadow_0_4) * 0.05f));
    v6 = *(ptr_u *)(v5->f0x80_64 + 896);
    VCALL(v6, 12)(v6, &local_68, 2, &local_48, 1) /* likely */;
    sub_14157ac90(a2, local_58);
    v7 = local_68;
    if ((uint8_t)(v7 & 0x1f) >= 10) {
        if (((uint8_t)(v7 >> 9) & 1) == 0) {
            sub_141650390(&local_68);
        } else {
            sub_141650600(&local_68);
        }
    }
    v8 = (uint64_t)&local_8;
    v9 = 2;
    do {
        v8 = v8 - 32;
        v10 = *(uint32_u *)v8;
        if ((uint8_t)(v10 & 0x1f) < 10) goto continue_b9;
        if (((uint8_t)(v10 >> 9) & 1) == 0) {
            sub_141650390(v8);
        } else {
            sub_141650600(v8);
        }
    continue_b9:
        v9 = v9 - 1;
    } while (v9 != 0);
    return;
}
