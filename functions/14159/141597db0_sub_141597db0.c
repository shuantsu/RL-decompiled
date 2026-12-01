/* sub_141597db0 @ 0x141597db0
 * 360 bytes, 21 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141597dc7 (indirect)
 *   0x141597ee2 sub_1413c4ca0
 *   0x141597ef7 sub_1413c5580
 *   0x141597f08 sub_1413c5580
 * structure: 3 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142018aac "add"
 *   0x142018ab0 "subtract"
 *   0x142018abc "invert"
 *   0x1420212bc "normal"
 *   0x1420212c4 "layer"
 *   0x1420212d0 "multiply"
 *   0x1420212dc "screen"
 *   0x1420212e8 "lighten"
 *   0x1420212f0 "darken"
 *   0x1420212f8 "difference"
 *   0x142021304 "alpha"
 *   0x14202130c "erase"
 *   0x142021318 "overlay"
 *   0x142021320 "hardlight"
 * interface:
 *   signature: void sub_141597db0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141597db0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141597db0_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597db0_0) == 104, "");

struct s_141597db0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141597db0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597db0_32) == 136, "");

struct s_141597db0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141597db0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597db0_33) == 24, "");

struct s_141597db0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597db0_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141597db0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597db0_35) == 28, "");

// 0x141597db0 sub_141597db0 (360 bytes)
// likely: that there is no result (heuristic)
void sub_141597db0(struct s_141597db0_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v7, v8;
    uint64_t v3, v4;
    struct s_141597db0_35 *v5, *v6;

    v1 = (void *)a1->f0x60_64;
    v2 = (uint32_t)VCALL(v1, 15)(v1) /* likely */;
    if (v2 > 14) {
        return;
    }
    switch ((int64_t)(int32_t)v2) {
    case 0: case 1:
        v3 = (uint64_t)"normal";
        v4 = 6;
        break;
    case 2:
        v3 = (uint64_t)"layer";
        v4 = 5;
        break;
    case 3:
        v3 = (uint64_t)"multiply";
        v4 = 8;
        break;
    case 4:
        v3 = (uint64_t)"screen";
        v4 = 6;
        break;
    case 5:
        v3 = (uint64_t)"lighten";
        v4 = 7;
        break;
    case 6:
        v3 = (uint64_t)"darken";
        v4 = 6;
        break;
    case 7:
        v3 = (uint64_t)"difference";
        v4 = 10;
        break;
    case 8:
        v3 = (uint64_t)"add";
        v4 = 3;
        break;
    case 9:
        v3 = (uint64_t)"subtract";
        v4 = 8;
        break;
    case 10:
        v3 = (uint64_t)"invert";
        v4 = 6;
        break;
    case 11:
        v3 = (uint64_t)"alpha";
        v4 = 5;
        break;
    case 12:
        v3 = (uint64_t)"erase";
        v4 = 5;
        break;
    case 13:
        v3 = (uint64_t)"overlay";
        v4 = 7;
        break;
    case 14:
        v3 = (uint64_t)"hardlight";
        v4 = 9;
        break;
    default:
        __unreachable();
    }
    v5 = (struct s_141597db0_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), v3, v4, 0);
    v5->f0x18_32 = v5->f0x18_32 + 2;
    v6 = *(ptr_u *)a2;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    *(ptr_u *)a2 = v5;
    v8 = v5->f0x18_32;
    v5->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v5);
    }
    return;
}
