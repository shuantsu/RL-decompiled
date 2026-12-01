/* sub_14194cf70 @ 0x14194cf70
 * source (likely, from 1 reporter call): ..\..\software\src\PxsShape.cpp:78
 * 221 bytes, 9 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01a00
 * calls:
 *   0x14194d023 sub_1417dc5f0
 *   0x14194d03c class_1420a5598::class_1420a5598
 * structure: 2 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a4160 "..\\..\\software\\src\\PxsShape.cpp"
 * interface:
 *   signature: i64@rax sub_14194cf70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14194cf70_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194cf70_1) == 28, "");

struct s_14194cf70_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* struct s_14194cf70_32 * */
            uint8_t _pad_0x10[4];
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint32_t f0x25_32;
            uint32_t f0x29_32;
            uint32_t f0x2d_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[40];
            uint64_t f0x28_64; /* struct class_4768 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194cf70_0) == 49, "");

struct s_14194cf70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8920];
    uint32_t f0x22d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194cf70_32) == 8924, "");

struct class_1420a5598; /* likely: a class, its layout is in types.h */

// 0x14194cf70 sub_14194cf70 (221 bytes)
// likely: the result (heuristic)
uint64_t sub_14194cf70(struct s_14194cf70_0 *a1, struct s_14194cf70_1 *a2)
{
    uint32_t v1, v3, v4, v5, v6;
    uint64_t v2, v7;
    uint8_t v8;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = a2->f0x0_32;
    a1->f0x20_32 = v1;
    a1->f0x18_64 = a2->f0x8_64;
    v2 = a1->f0x8_64;
    a1->f0x14_32 = *(uint32_u *)(v2 + 8920);
    v3 = v1 - 1;
    if (v3 > 7) {
        return v2;
    }
    switch ((int64_t)(int32_t)v3) {
    case 0:
        v4 = a2->f0x10_32;
        a1->f0x28_32 = v4;
        v2 = v4;
        break;
    case 1: case 3:
        v2 = (int32_t)v3;
        break;
    case 2:
        a1->f0x28_32 = a2->f0x10_32;
        v5 = a2->f0x14_32;
        a1->f0x2c_32 = v5;
        v2 = v5;
        break;
    case 4:
        a1->f0x25_32 = a2->f0x10_32;
        a1->f0x29_32 = a2->f0x14_32;
        v6 = a2->f0x18_32;
        a1->f0x2d_32 = v6;
        v2 = v6;
        break;
    case 5: case 6:
        v7 = a2->f0x10_64;
        a1->f0x28_64 = v7;
        v8 = a2->f0x18_8 != 0;
        a1->f0x24_8 = v8;
        v2 = (v7 & 0xffffffffffffff00) | v8;
        break;
    case 7:
        v2 = sub_1417dc5f0(120, "..\\..\\software\\src\\PxsShape.cpp", 78) /* likely */;
        a1->f0x28_64 = v2;
        if (v2 != 0) {
            v2 = class_1420a5598__ctor((struct class_1420a5598 *)v2, a2);
        }
        break;
    default:
        __unreachable();
    }
    return v2;
}
