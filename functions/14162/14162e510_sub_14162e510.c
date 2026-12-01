/* sub_14162e510 @ 0x14162e510
 * 162 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162e585 sub_1416519b0
 * tail calls:
 *   sub_141651930
 *   sub_14164e120
 * structure: 2 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051ec8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14162e510(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051ec8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x90_64, f0x98_64 */

struct s_14162e510_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162e510_32) == 8, "");

// 0x14162e510 sub_14162e510 (162 bytes)
// likely: that there is no result (heuristic)
void sub_14162e510(struct class_142051ec8 *this)
{
    uint64_t v1, v4, v5;
    uint32_t v2, v3;

    v1 = this->f0x98_64;
    if (v1 == 0) {
        v2 = 2;
    } else {
        v2 = *(uint32_u *)(*(uint64_u *)this->f0x28_64 + (*(uint64_u *)(this->f0x90_64 + (v1 << 3) - 8) << 3));
    }
    v3 = v2 - 32;
    if (v3 <= 179) {
        switch ((int64_t)(int32_t)v3) {
        case 0: case 1: case 4: case 5: case 6: case 7: case 8: case 10: case 12: case 13: case 14: case 15: case 17: case 64: case 66: case 68: case 69: case 71: case 78: case 149: case 176: case 177: case 178: case 179:
            v4 = this->f0x98_64;
            v5 = *(uint64_u *)(this->f0x90_64 + (v4 << 3) - 8);
            sub_1416519b0((void *)this + 144, v4 - 1);
            sub_141651930(this->f0x28_64, v5); return;
        case 2: case 3: case 9: case 11: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 65: case 67: case 70: case 72: case 73: case 74: case 75: case 76: case 77: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175:
            break;
        default:
            __unreachable();
        }
    }
    sub_14164e120(this, 41); return;
}
