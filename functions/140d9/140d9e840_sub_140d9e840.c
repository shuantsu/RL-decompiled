/* sub_140d9e840 @ 0x140d9e840
 * 319 bytes, 17 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9e88c (indirect)
 *   0x140d9e8f2 sub_140311ab0
 *   0x140d9e911 sub_140da00a0
 *   0x140d9e939 sub_14038f780
 *   0x140d9e955 sub_140da00a0
 *   0x140d9e965 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_140d9e840(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d9e840_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[12];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9e840_1) == 60, "");

struct s_140d9e840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9e840_32) == 1888, "");

struct s_140da00a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d9e840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9e840_33) == 264, "");

// 0x140d9e840 sub_140d9e840 (319 bytes)
// likely: the result (heuristic)
uint64_t sub_140d9e840(uint32_t a1, struct s_140d9e840_1 *a2)
{
    struct s_140da00a0_0 *v1;
    struct s_140d9e840_32 *v2;
    void *v3;
    uint64_t v4;
    struct s_140d9e840_33 *v5;
    uint8_t local_158[32];
    uint32_t local_138;
    uint8_t local_128[256];
    uint64_t local_28;

    v1 = (struct s_140da00a0_0 *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_158);
    v2 = *(ptr_u *)&g_1424fb810;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (void *)v2->f0x758_64;
    if (v3 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140da00a0_0 *)VCALL(v3, 86)(v3) /* likely */;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (a1 == 1) {
        v4 = 1;
    } else {
        if (a1 == 4) {
            v5 = (struct s_140d9e840_33 *)sub_140311ab0(local_128, a2->f0x20_64);
            sub_140da00a0(v1, a2->f0x10_32, 4, v5->f0x100_64, 0);
            v1 = (struct s_140da00a0_0 *)local_28;
            if (v1 == NULL) {
                return (uint64_t)v1;
            }
            *(uint16_u *)v1 = 0;
            if (local_28 == (uint64_t)local_128) {
                return (uint64_t)local_128;
            }
            v1 = (struct s_140da00a0_0 *)sub_14038f780();
            return (uint64_t)v1;
        }
        if (a1 != 256 && a1 != 512) {
            if (a1 != 1024) {
                return (uint64_t)v1;
            }
            local_138 = f32_to_i32_trunc(a2->f0x28_f32 / 60.0f);
            v4 = a2->f0x38_32;
            v1 = (struct s_140da00a0_0 *)sub_140da00a0(v1, a2->f0x10_32, v4, 0, local_138);
            return (uint64_t)v1;
        }
        v4 = a2->f0x38_32;
    }
    local_138 = 0;
    v1 = (struct s_140da00a0_0 *)sub_140da00a0(v1, a2->f0x10_32, v4, 0, local_138);
    return (uint64_t)v1;
}
