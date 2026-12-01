/* sub_141864260 @ 0x141864260
 * source (likely, from 1 reporter call): ..\..\Framework\src\PxScene.cpp
 * 334 bytes, 16 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418642b0 sub_14185fb30
 *   0x1418642ce sub_14185fb30
 *   0x141864311 sub_14185faf0
 *   0x141864340 sub_141748260
 *   0x141864369 sub_14185faf0
 *   0x14186437f sub_14185fb30
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142091d00 "Failed to create context; context number limit exceeded?"
 *   0x142091d40 "..\\..\\Framework\\src\\PxScene.cpp"
 * interface:
 *   signature: i8@rax sub_141864260(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i8 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141864260_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[168];
            uint64_t f0xc8_64;
            uint64_t f0xd0_64;
            uint64_t f0xd8_64;
            uint32_t f0xe0_32;
            uint8_t _pad_0xe4[108];
            uint32_t f0x150_32;
            uint32_t f0x154_32;
            uint8_t _pad_0x158[4];
            uint8_t f0x15c_8;
            uint8_t _pad_0x15d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[348];
            uint32_t f0x15c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864260_0) == 352, "");

// 0x141864260 sub_141864260 (334 bytes)
// likely: the result (heuristic)
int8_t sub_141864260(struct s_141864260_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3;
    uint32_t v4, v7;
    uint64_t v5, v6, v8, v9, v10, v11;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    a1->f0x15c_32 = a2;
    a1->f0xc8_64 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_64 = 0;
    a1->f0xe0_32 = 0;
    v4 = a1->f0x150_32;
    if (v4 == 0) {
        v5 = a3;
        v6 = a4;
    } else {
        sub_14185fb30(v4, a2, a3, a4);
        a1->f0x150_32 = 0;
        a2 = __clobbered_rdx;
        v5 = __clobbered_r8;
        v6 = __clobbered_r9;
    }
    v7 = a1->f0x154_32;
    if (v7 != 0 && v7 != a1->f0x150_32) {
        sub_14185fb30(v7, a2, v5, v6);
        a1->f0x150_32 = 0;
    }
    if (a3 == 0) {
        v8 = 0;
    } else {
        a1->f0x1c_32 = 4000;
        v8 = 1;
    }
    v9 = (uint32_t)a4;
    v10 = sub_14185faf0(v8, a3, v9, v1, v2, v3);
    a1->f0x150_32 = v10;
    if ((uint32_t)v10 != 0) {
        if ((a1->f0x15c_8 & 1) != 0) {
            v10 = sub_14185faf0(0, 0, v9, v1, v2, v3);
        }
        a1->f0x154_32 = v10;
        if ((uint32_t)v10 != 0) {
            return 1;
        }
        sub_14185fb30(a1->f0x150_32, __noarg, __noarg, __noarg);
        a1->f0x150_32 = 0;
        v11 = 161;
    } else {
        v11 = 146;
    }
    sub_141748260(1, "..\\..\\Framework\\src\\PxScene.cpp", v11, 0, "Failed to create context; context number limit exceeded\?");
    return 0;
}
