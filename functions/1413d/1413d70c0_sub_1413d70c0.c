/* sub_1413d70c0 @ 0x1413d70c0
 * 350 bytes, 9 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d70ee (indirect)
 *   0x1413d712f (indirect)
 *   0x1413d716a sub_1413d4ef0
 *   0x1413d71df (indirect)
 *   0x1413d71f4 (indirect)
 *   0x1413d7206 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1413d70c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d70c0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d70c0_2) == 16, "");

struct s_1413d4ef0_2; /* likely: accessed elsewhere (types.h) */

// 0x1413d70c0 sub_1413d70c0 (350 bytes)
// likely: that there is no result (heuristic)
void sub_1413d70c0(void *a1, struct s_1413d4ef0_2 *a2, struct s_1413d70c0_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint64_t local_84;
    uint64_t local_7c;
    uint64_t local_74;
    uint64_t local_6c;
    uint64_t local_64;
    uint32_t local_5c;
    uint32_t local_58;
    uint8_t local_54;
    uint8_t local_50[8];
    uint32_t local_48;
    uint8_t local_40[24];

    local_88 = (uint32_t)VCALL(a1, 6)(a1) /* likely */;
    local_58 = 0x3f800000;
    local_84 = 0;
    local_7c = 0;
    local_74 = 0;
    local_6c = 0;
    local_64 = 0;
    local_5c = 0;
    local_54 = 0;
    if ((uint32_t)VCALL(a1, 8)(a1, &local_88, local_40, local_50) /* likely */ == 0) {
        return;
    }
    do {
        if (local_48 == 0) {
            VCALL(a1, 10)(a1, &local_88) /* likely */;
        } else {
            sub_1413d4ef0(&local_98, a1, a2, &local_88, local_40, local_50);
            v1 = as_f32(local_90);
            v2 = as_f32(local_98);
            if (!(v1 >= v2)) continue;
            v3 = as_f32(local_8c);
            v4 = as_f32(local_94);
            if (v3 >= v4) {
                v5 = f32_min_x86(f32_min_x86(a3->f0x4_f32, v4), v3);
                a3->f0x0_f32 = f32_min_x86(f32_min_x86(a3->f0x0_f32, v2), v1);
                v6 = a3->f0x8_f32;
                a3->f0x4_f32 = v5;
                v7 = f32_max_x86(f32_max_x86(a3->f0xc_f32, v4), v3);
                a3->f0x8_f32 = f32_max_x86(f32_max_x86(v6, v2), v1);
                a3->f0xc_f32 = v7;
            }
        }
    } while ((uint32_t)VCALL(a1, 8)(a1, &local_88, local_40, local_50) /* likely */ != 0);
    return;
}
