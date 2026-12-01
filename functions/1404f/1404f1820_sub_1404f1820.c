/* sub_1404f1820 @ 0x1404f1820
 * 430 bytes, 14 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f186e (indirect)
 *   0x1404f18ec (indirect)
 *   0x1404f1909 (indirect)
 *   0x1404f1915 (indirect)
 *   0x1404f1923 (indirect)
 *   0x1404f1968 (indirect)
 *   0x1404f1991 (indirect)
 *   0x1404f19a1 (indirect)
 *   0x1404f19af (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1404f1820(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404f1820_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[100];
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            union { uint32_t f0x78_32; float f0x78_f32; };
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            union { uint32_t f0x80_32; float f0x80_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[100];
            uint64_t f0x64_64;
            uint64_t f0x6c_64;
            uint64_t f0x74_64;
            uint64_t f0x7c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f1820_2) == 132, "");

// 0x1404f1820 sub_1404f1820 (430 bytes)
// likely: the result (heuristic)
uint64_t sub_1404f1820(void *a1, uint64_t a2, struct s_1404f1820_2 *a3, uint8_t a4)
{
    uint64_t v1, v3, v5, v6, v7, v9, v10, v11, v13, v14;
    void *v2, *v4, *v12;
    uint32_t v8;

    if (a4 == 1 || a4 == 3 || a4 == 7 || a4 == 8 || a4 == 9) {
        v1 = VCALL(a1, 41)(a1, a2, a4) /* likely */;
        if (a3->f0x64_64 == 0xbf800000bf800000 && a3->f0x6c_64 == 0xbf800000) {
            if (a3->f0x74_64 == 0x3f8000003f800000) {
                if (a3->f0x7c_64 == 0x3f8000003f800000) {
                    return (uint32_t)v1;
                }
            }
        }
        v2 = *(ptr_u *)a1;
        v3 = VTCALL(v2, 15)(a1, 0.5f, 0.5f, 0.5f, 0x3f800000) /* likely */;
        v4 = *(ptr_u *)a1;
        v5 = VTCALL(v4, 15)(a1, 1.0f, 1.0f, 1.0f, 0) /* likely */;
        v6 = VTCALL(v4, 54)(a1, (uint32_t)v1, (uint32_t)v5) /* likely */;
        VTCALL(v2, 56)(a1, (uint32_t)v6, (uint32_t)v3, /*out rax*/ &v7) /* likely */;
        v8 = v7;
    } else {
        v8 = a2;
    }
    v9 = VCALL(a1, 15)(a1, a3->f0x74_f32 - a3->f0x64_f32, a3->f0x78_f32 - a3->f0x68_f32, a3->f0x7c_f32 - a3->f0x6c_f32, a3->f0x80_f32 - a3->f0x70_f32) /* likely */;
    v10 = *(uint64_u *)(*(uint64_u *)a1 + 120);
    v11 = ((fn_t)v10)(a1, v10, a3->f0x68_32, a3->f0x6c_32, a3->f0x70_32) /* likely */;
    v12 = *(ptr_u *)a1;
    v13 = VTCALL(v12, 56)(a1, v8, (uint32_t)v9) /* likely */;
    v14 = VTCALL(v12, 54)(a1, (uint32_t)v13, (uint32_t)v11) /* likely */;
    return v14;
}
